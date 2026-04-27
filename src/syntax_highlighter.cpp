#include "SyntaxHighlighter.h"

#include <algorithm>
#include <filesystem>

SyntaxHighlighter::Language SyntaxHighlighter::detectByFileExtension(const std::string& filePath) {
    std::filesystem::path path(filePath);
    std::string ext = path.extension().string();
    std::transform(ext.begin(), ext.end(), ext.begin(), [](unsigned char c) {
        return static_cast<char>(std::tolower(c));
    });

    if (ext == ".cpp" || ext == ".c" || ext == ".h" || ext == ".hpp") {
        return Language::Cpp;
    }
    if (ext == ".py") {
        return Language::Python;
    }
    if (ext == ".js") {
        return Language::JavaScript;
    }
    if (ext == ".json") {
        return Language::Json;
    }
    if (ext == ".html" || ext == ".htm") {
        return Language::Html;
    }
    if (ext == ".css") {
        return Language::Css;
    }
    if (ext == ".xml") {
        return Language::Xml;
    }
    if (ext == ".yaml" || ext == ".yml") {
        return Language::Yaml;
    }
    if (ext == ".md") {
        return Language::Markdown;
    }

    return Language::PlainText;
}

std::string SyntaxHighlighter::languageToString(Language language) {
    switch (language) {
        case Language::Cpp:
            return "C++";
        case Language::Python:
            return "Python";
        case Language::JavaScript:
            return "JavaScript";
        case Language::Json:
            return "JSON";
        case Language::Html:
            return "HTML";
        case Language::Css:
            return "CSS";
        case Language::Xml:
            return "XML";
        case Language::Yaml:
            return "YAML";
        case Language::Markdown:
            return "Markdown";
        case Language::PlainText:
        default:
            return "PlainText";
    }
}
