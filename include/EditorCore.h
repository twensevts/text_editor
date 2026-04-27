#pragma once

#include <string>

#include "Document.h"
#include "SyntaxHighlighter.h"

class EditorCore {
public:
    void newDocument() {
        document_.clear();
        language_ = SyntaxHighlighter::Language::PlainText;
    }

    bool openDocument(const std::string& filePath) {
        if (!document_.loadFromFile(filePath)) {
            return false;
        }

        language_ = SyntaxHighlighter::detectByFileExtension(filePath);
        return true;
    }

    bool saveDocument() {
        return document_.save();
    }

    bool saveDocumentAs(const std::string& filePath) {
        return document_.saveAs(filePath);
    }

    void appendLine(const std::string& line) {
        document_.appendLine(line);
    }

    std::size_t replaceAll(const std::string& from, const std::string& to) {
        return document_.replaceAll(from, to);
    }

    void setLanguage(SyntaxHighlighter::Language language) {
        language_ = language;
    }

    SyntaxHighlighter::Language language() const {
        return language_;
    }

    const Document& document() const {
        return document_;
    }

private:
    Document document_;
    SyntaxHighlighter::Language language_ = SyntaxHighlighter::Language::PlainText;
};
