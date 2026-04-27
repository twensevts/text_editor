#include "Document.h"

#include <fstream>
#include <sstream>

bool Document::loadFromFile(const std::string& filePath) {
    std::ifstream input(filePath);
    if (!input.is_open()) {
        return false;
    }

    std::ostringstream buffer;
    buffer << input.rdbuf();

    text_ = buffer.str();
    path_ = filePath;
    modified_ = false;
    return true;
}

bool Document::save() {
    if (path_.empty()) {
        return false;
    }
    return saveAs(path_);
}

bool Document::saveAs(const std::string& filePath) {
    std::ofstream output(filePath);
    if (!output.is_open()) {
        return false;
    }

    output << text_;
    path_ = filePath;
    modified_ = false;
    return true;
}

std::size_t Document::replaceAll(const std::string& from, const std::string& to) {
    if (from.empty()) {
        return 0;
    }

    std::size_t count = 0;
    std::size_t pos = 0;

    while ((pos = text_.find(from, pos)) != std::string::npos) {
        text_.replace(pos, from.length(), to);
        pos += to.length();
        ++count;
    }

    if (count > 0) {
        modified_ = true;
    }

    return count;
}

