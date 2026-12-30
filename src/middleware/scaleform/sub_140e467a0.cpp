// name: GFxSGMLParser<wchar_t>::SkipAttribute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686, 4 matched callees agree; declared void GFxSGMLParser<wchar_t>::SkipAttribute(void))
#include "types/ScaleformXmlLexerState.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long GFxSGMLParser_wchar_t_SkipSpaces(void* p);  // 140e46b90
extern "C" unsigned ParseXMLCharacterReference(void* p);  // 140e3e040
extern "C" unsigned short DAT_141a24260[];

// Lexer/scanner state step for sub_140e467a0 (state 7 or 8 machine over a1 record).
extern "C" unsigned long long sub_140e467a0(ScaleformXmlLexerState* lexer /* src: GUESS (low) */) {
    unsigned long long ret;  // src: GUESS (low)
    unsigned long long limit;  // src: GUESS (low) saved end pointer at +0x20
    unsigned long long cursor;  // src: GUESS (low) current pointer at +0x10
    unsigned long long curPos;  // src: GUESS (low)
    unsigned long long limitPos;  // src: GUESS (low)
    int ch;  // src: GUESS (medium) current character at +0x28
    int cls;  // src: GUESS (low) character class from table
    int quote;  // src: GUESS (medium) saved quote character
    bool noEscape;  // src: GUESS (medium) flag at +0x2C is zero
    unsigned short* chPtr;  // src: GUESS (low)
    unsigned short* chPtr2;  // src: GUESS (low)
    unsigned short* loopPtr;  // src: GUESS (low)
    unsigned short* loopPtr2;  // src: GUESS (low)

    ret = (unsigned int)lexer->tokenKind;
    if ((unsigned int)ret == 7) {
        ret = GFxSGMLParser_wchar_t_SkipSpaces(lexer);  // src: GUESS (low)
        if ((unsigned long long)lexer->buffer >= lexer->inputEnd)
            goto LABEL_26;
        limit = lexer->inputEnd;
        cursor = (unsigned long long)lexer->buffer;
        while (1) {
            ch = lexer->tokenType;
            ret = (unsigned long long)(unsigned short)ch >> 8;
            cls = (unsigned short)Table_GFxTextEditorKit_IsWordCharacter[ret];
            if (!Table_GFxTextEditorKit_IsWordCharacter[ret])
                break;
            if (cls == 1 ||
                (curPos = cursor, limitPos = limit,
                 ret = (unsigned short)Table_GFxTextEditorKit_IsWordCharacter[cls + (((unsigned short)ch >> 4) & 0xf)],
                 ((unsigned int)ret >> (ch & 0xf)) & 1)) {
                curPos = cursor;
                limitPos = limit;
                if (ch != 0x3D) {
                    noEscape = lexer->currentChar == 0;
                    chPtr = (unsigned short*)lexer->cursor;
                    lexer->buffer = chPtr;
                    if (noEscape || *chPtr != 0x26) {
                        limitPos = lexer->inputEnd;
                        if ((unsigned long long)chPtr < limitPos) {
                            lexer->tokenType = (unsigned short)*chPtr;
                            ret = (unsigned long long)(chPtr + 1);
                            lexer->cursor = chPtr + 1;
                        }
                    } else {
                        ret = ParseXMLCharacterReference(&lexer->buffer);  // src: GUESS (low)
                        limitPos = lexer->inputEnd;
                    }
                    curPos = (unsigned long long)lexer->buffer;
                    limit = limitPos;
                    cursor = curPos;
                    if (curPos < limitPos)
                        continue;
                }
            }
            goto LABEL_16;
        }
        curPos = cursor;
        limitPos = limit;
    LABEL_16:
        if (curPos >= limitPos)
            goto LABEL_26;
        ret = (unsigned int)lexer->tokenType;
        if ((unsigned int)ret != 0x3D) {
            if ((unsigned int)ret == 0x2F || (unsigned int)ret == 0x3E) {
            LABEL_46:
                lexer->tokenKind = 9;
                return ret;  // src: GUESS (low)
            }
            goto LABEL_26;
        }
        noEscape = lexer->currentChar == 0;
        chPtr2 = (unsigned short*)lexer->cursor;
        lexer->buffer = chPtr2;
        if (noEscape || *chPtr2 != 0x26) {
            if ((unsigned long long)chPtr2 < lexer->inputEnd) {
                lexer->tokenType = (unsigned short)*chPtr2;
                lexer->cursor = chPtr2 + 1;
            }
            ret = GFxSGMLParser_wchar_t_SkipSpaces(lexer);  // src: GUESS (low)
            lexer->tokenKind = 8;
        } else {
            ret = ParseXMLCharacterReference(&lexer->buffer);  // src: GUESS (low)
            ret = GFxSGMLParser_wchar_t_SkipSpaces(lexer);  // src: GUESS (low)
            lexer->tokenKind = 8;
        }
    LABEL_29:
        quote = lexer->tokenType;
        if (quote == 0x22 || quote == 0x27) {
            while (1) {
                noEscape = lexer->currentChar == 0;
                loopPtr = (unsigned short*)lexer->cursor;
                lexer->buffer = loopPtr;
                if (noEscape || *loopPtr != 0x26) {
                    if ((unsigned long long)loopPtr < lexer->inputEnd) {
                        lexer->tokenType = (unsigned short)*loopPtr;
                        lexer->cursor = loopPtr + 1;
                    }
                } else {
                    ret = ParseXMLCharacterReference(&lexer->buffer);  // src: GUESS (low)
                }
                ret = lexer->inputEnd;
                if ((unsigned long long)lexer->buffer >= ret)
                    break;
                if (lexer->tokenType == quote) {
                    noEscape = lexer->currentChar == 0;
                    loopPtr2 = (unsigned short*)lexer->cursor;
                    lexer->buffer = loopPtr2;
                    if (noEscape || *loopPtr2 != 0x26) {
                        if ((unsigned long long)loopPtr2 < ret) {
                            lexer->tokenType = (unsigned short)*loopPtr2;
                            lexer->cursor = loopPtr2 + 1;
                        }
                    } else {
                        ret = ParseXMLCharacterReference(&lexer->buffer);  // src: GUESS (low)
                    }
                    GFxSGMLParser_wchar_t_SkipSpaces(lexer);
                    ret = (unsigned int)lexer->tokenType;
                    if ((unsigned int)ret != 0x3E && (unsigned int)ret != 0x2F) {
                        lexer->tokenKind = 7;
                        return ret;  // src: GUESS (low)
                    }
                    goto LABEL_46;
                }
            }
        }
    LABEL_26:
        lexer->tokenKind = 1;
        return ret;  // src: GUESS (low)
    }
    if ((unsigned int)ret == 8)
        goto LABEL_29;
    return ret;  // src: GUESS (low)
}
