// name: hkXmlStreamParser::_parseBlock  // src: HAVOK_SDK (called from a matched function 0.987, 8 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::Token hkXmlStreamParser::_parseBlock(void))
// Reads an XML tag after its "<" and tells which kind it is. Its names and values are stored one after the other as
// lexemes, from which the attributes are made when the tag is complete.
#include "types/hkXmlStreamParser.h"

extern "C" int hkXmlLexAnalyzer_advance(hkXmlLexAnalyzer* lexer);  // 140cc7a10: hkXmlLexAnalyzer::advance: the next token
extern "C" void hkXmlStreamParser_pushLexeme(hkXmlStreamParser* self);  // 140cc1470: _pushLexeme
extern "C" void hkXmlStreamParser_extractAttributes(hkXmlStreamParser* self);  // 140cc16a0: _extractAttributes

namespace {
// The numbers are retail's, the names follow from the grammar (src: GUESS (confidence: medium)).
enum LexToken { kTagEnd = 6,
                kIdentifier = 8,
                kEquals = 9,
                kText = 10,
                kSlash = 11 };
enum Token { kBlockStart = 1,
             kBlockStartEnd = 2,
             kBlockEnd = 3,
             kParseError = 6 };

// After "</": a name and ">".
__forceinline Token ParseEndTag(hkXmlStreamParser* self) {
    if (hkXmlLexAnalyzer_advance(&self->lex) != kIdentifier)
        return kParseError;
    hkXmlStreamParser_pushLexeme(self);
    return hkXmlLexAnalyzer_advance(&self->lex) == kTagEnd ? kBlockEnd : kParseError;
}
}

extern "C" int sub_140cc14e0(hkXmlStreamParser* self) {
    const int first = hkXmlLexAnalyzer_advance(&self->lex);
    if (first == kSlash)
        return ParseEndTag(self);
    if (first != kIdentifier)
        return kParseError;
    hkXmlStreamParser_pushLexeme(self);
    for (;;) {
        const int token = hkXmlLexAnalyzer_advance(&self->lex);
        if (token == kTagEnd) {
            hkXmlStreamParser_extractAttributes(self);
            return kBlockStart;
        }
        if (token == kSlash) {
            const bool isComplete = hkXmlLexAnalyzer_advance(&self->lex) == kTagEnd;
            hkXmlStreamParser_extractAttributes(self);
            return isComplete ? kBlockStartEnd : kParseError;
        }
        // an attribute: name="text"
        if (token != kIdentifier)
            return kParseError;
        hkXmlStreamParser_pushLexeme(self);
        if (hkXmlLexAnalyzer_advance(&self->lex) != kEquals || hkXmlLexAnalyzer_advance(&self->lex) != kText)
            return kParseError;
        hkXmlStreamParser_pushLexeme(self);
    }
}
