#pragma once

#include <string>

class Document {
public:
    bool loadFromFile(const std::string& filePath);
    bool save();
    bool saveAs(const std::string& filePath);

    void clear() {
        text_.clear();
        path_.clear();
        modified_ = false;
    }

    void setText(const std::string& text) {
        text_ = text;
        modified_ = true;
    }

    void appendLine(const std::string& line) {
        if (!text_.empty()) {
            text_ += '\n';
        }
        text_ += line;
        modified_ = true;
    }

    std::size_t replaceAll(const std::string& from, const std::string& to);

    const std::string& text() const {
        return text_;
    }

    const std::string& path() const {
        return path_;
    }

    bool isModified() const {
        return modified_;
    }

    std::size_t lineCount() const {
        if (text_.empty()) {
            return 0;
        }

        std::size_t count = 1;
        for (char ch : text_) {
            if (ch == '\n') {
                ++count;
            }
        }
        return count;
    }

private:
    std::string text_;
    std::string path_;
    bool modified_ = false;
};
