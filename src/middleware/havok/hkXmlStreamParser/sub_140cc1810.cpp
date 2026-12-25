// name: hkXmlStreamParser::_advance  // src: HAVOK_SDK (called from a matched function 0.809, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::Token hkXmlStreamParser::_advance(void))
// Reads the next piece of the XML file: a block's start or end, white space or text.
#include "havok_object.h"
#include "types/hkXmlStreamParser.h"

extern "C" void hkCachedHashMap_clear(void* map);  // 140ab5710: hkStringMap::clear
extern "C" void hkParserBuffer_bufferCommit(hkParserBuffer* self);  // 140cc0b90: bufferCommit
extern "C" int hkXmlLexAnalyzer_advance(hkXmlLexAnalyzer* self);  // 140cc7a10: advance
extern "C" int hkXmlStreamParser_parseBlock(hkXmlStreamParser* self);  // 140cc14e0: _parseBlock
extern "C" int hkXmlStreamParser_parseQBlock(hkXmlStreamParser* self);  // 140cc1600: _parseQBlock

namespace {
enum LexToken { kLexBlockStart = 0,
                kLexQuestionBlockStart = 1,
                kLexText = 2,
                kLexWhiteSpace = 3,
                kLexComment = 4,
                kLexEnd = 5 };
enum Token { kTokenText = 4,
             kTokenWhiteSpace = 5,
             kTokenError = 6,
             kTokenEnd = 7 };
}  // namespace

extern "C" int sub_140cc1810(hkXmlStreamParser* self) {
    self->keys.size = 0;
    hkCachedHashMap_clear(self->attribMap);
    hkParserBuffer_bufferCommit(&self->lex.buffer);
    self->lexemes.size = 0;

    int lexToken;
    do {
        lexToken = hkXmlLexAnalyzer_advance(&self->lex);
    } while (lexToken == kLexComment);
    switch (lexToken) {
    case kLexBlockStart: return hkXmlStreamParser_parseBlock(self);
    case kLexQuestionBlockStart: return hkXmlStreamParser_parseQBlock(self);
    case kLexText: return kTokenText;
    case kLexWhiteSpace: return kTokenWhiteSpace;
    case kLexEnd: return kTokenEnd;
    default: return kTokenError;
    }
}
