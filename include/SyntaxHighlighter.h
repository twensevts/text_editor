#pragma once

#include <string>

class SyntaxHighlighter {
public:
    enum class Language {
        PlainText,
        Cpp,
        Python,
        JavaScript,
        Json,
        Html,
        Css,
        Xml,
        Yaml,
        Markdown
    };

    static Language detectByFileExtension(const std::string& filePath);
    static std::string languageToString(Language language);
};
