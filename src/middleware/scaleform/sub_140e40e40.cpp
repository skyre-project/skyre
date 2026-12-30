// name: GFxSGMLParser<wchar_t>::GetNextAttribute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756, 4 matched callees agree; declared bool GFxSGMLParser<wchar_t>::GetNextAttribute(wchar_t const * *,unsigned __int64 *))
// sub_140e40e40: lexer/parser state step over 16-bit token stream (state at +0x8, cursor +0x10, end +0x20, token +0x28).
#include "types/ScaleformXmlLexerState.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void GFxSGMLParser_wchar_t_SkipAttribute(ScaleformXmlLexerState* p);  // 140e467a0
extern "C" void ParseXMLCharacterReference(void* p);  // 140e3e040
extern "C" void GFxSGMLParser_wchar_t_SkipSpaces(void* p);  // 140e46b90
extern "C" void GFxSGMLParser_wchar_t_ParseName(void* a, void* b, void* c);  // 140e43c90
extern "C" unsigned short word_141a25360[];

extern "C" char sub_140e40e40(ScaleformXmlLexerState* lexer /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* arg /* src: GUESS (low) */) {
    bool noEscape;  // src: GUESS (medium) escape-char flag at +0x2C == 0
    int state = lexer->tokenKind;  // src: GUESS (low)
    if (state == 1)
        return 0;
    if (state == 8) {
        GFxSGMLParser_wchar_t_SkipAttribute(lexer);
        state = lexer->tokenKind;
    }
    char result = 0;  // src: GUESS (medium) set when a terminal token is consumed
    if (state == 7) {
        do {
            if ((uint64_t)lexer->buffer >= lexer->inputEnd)
                break;
            // ParseNextToken: advances the cursor and loads the next token
            GFxSGMLParser_wchar_t_ParseName(lexer, ctx, arg);
            uint64_t cursor = (uint64_t)lexer->buffer;  // src: GUESS (medium)
            uint64_t end = lexer->inputEnd;  // src: GUESS (medium)
            if (cursor < end) {
                do {
                    unsigned short token = *(unsigned short*)&lexer->tokenType;  // src: GUESS (medium)
                    // character-class lookup: high byte selects a row, low nibble selects a bit
                    unsigned long long tokenHi = (unsigned long long)token >> 8;  // src: GUESS (low)
                    int classEntry = word_141a25360[tokenHi];  // src: GUESS (low)
                    if (!word_141a25360[tokenHi])
                        break;
                    if (classEntry != 1) {
                        int classMask = word_141a25360[classEntry + ((unsigned char)token >> 4)];  // src: GUESS (low)
                        if (!_bittest((long*)&classMask, token & 0xF))
                            break;
                    }
                    noEscape = lexer->currentChar == 0;
                    unsigned short* cur = (unsigned short*)lexer->cursor;  // src: GUESS (medium)
                    lexer->buffer = cur;
                    if (noEscape || *cur != 0x26) {
                        if ((uint64_t)cur < lexer->inputEnd) {
                            lexer->tokenType = (unsigned short)*cur;
                            lexer->cursor = cur + 1;
                        }
                    } else {
                        // escaped '&': consume through the escape helper
                        ParseXMLCharacterReference(&lexer->buffer);
                    }
                    cursor = (uint64_t)lexer->buffer;
                    end = lexer->inputEnd;
                } while (cursor < end);
                if (cursor < end) {
                    // '=' (0x3D) ends the key; the value token is then consumed
                    if (lexer->tokenType == 0x3D) {
                        noEscape = lexer->currentChar == 0;
                        unsigned short* cur2 = (unsigned short*)lexer->cursor;  // src: GUESS (medium)
                        lexer->buffer = cur2;
                        if (noEscape || *cur2 != 0x26) {
                            if ((uint64_t)cur2 < lexer->inputEnd) {
                                lexer->tokenType = (unsigned short)*cur2;
                                lexer->cursor = cur2 + 1;
                            }
                        } else {
                            ParseXMLCharacterReference(&lexer->buffer);
                        }
                        GFxSGMLParser_wchar_t_SkipSpaces(lexer);
                        lexer->tokenKind = 8;
                        result = 1;
                    } else {
                        // Lexer::ParseAttribute: token was not '=', hand off to attribute parsing
                        GFxSGMLParser_wchar_t_SkipAttribute(lexer);
                    }
                }
            }
        } while (lexer->tokenKind == 7);
    }
    if ((uint64_t)lexer->buffer >= lexer->inputEnd)
        lexer->tokenKind = 1;
    return result;
}
