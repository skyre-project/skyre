// name: hkXmlLexAnalyzer::_lexQuotedString  // src: HAVOK_SDK (same string literals 0.925; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlLexAnalyzer::Token hkXmlLexAnalyzer::_lexQuotedString(void))
// Reads on to the closing quotation mark; a character behind a backslash does not count.
#include "havok_parser_buffer.h"
#include "types/hkXmlLexAnalyzer.h"

extern "C" int hkXmlLexAnalyzer_handleError(hkXmlLexAnalyzer* self, const char* message);  // 140cc8030: reports an error, returns the token for it

extern "C" int sub_140cc7f80(hkXmlLexAnalyzer* self) {
    constexpr int kTokenQuotedString = 10;
    bool isEscaped = false;
    for (;;) {
        const char character = havok::NextCharacter(self->buffer);
        if (character == '\0') return hkXmlLexAnalyzer_handleError(self, "Didn't hit terminating \"");
        if (isEscaped)
            isEscaped = false;
        else if (character == '\\')
            isEscaped = true;
        else if (character == '"')
            return kTokenQuotedString;
    }
}
