// name: XMLLexer::GetNextToken  // src: GUESS (confidence: medium) (Scaleform XML tokenizer; reads cursor at +0x18, stores token type in state +8, returns type code)
// sub_140e409d0: Scaleform GFx XML tokenizer step. The parser object a1 holds the state code (+8), the
// token start (+0x10), the read cursor (+0x18), the buffer end (+0x20), the current UTF-16 character (+0x28)
// and an "expand entities" flag (+0x2C). Skips to the next markup token and stores/returns its type code
// (1 = nothing left, 2 = start tag, 3 = text, 4 = end tag, 0x8000 = end of input, ...).
#include "types/ScaleformXmlLexerState.h"
#include "global_names.h"  // global names
extern "C" {
void ParseXMLCharacterReference(char* p);
void sub_140e3ba70(char* p);
void GFxSGMLParser_wchar_t_SkipAttribute(char* a1);
extern unsigned short DAT_141a25360[];
}

// Reads the next UTF-16 unit into +0x28 (expanding "&" entities when +0x2C is set).
static __forceinline void Advance(char* parser /* src: GUESS (medium) */) {
    bool noEnt = ((ScaleformXmlLexerState*)parser)->currentChar == 0;
    unsigned short* cur = (unsigned short*)((ScaleformXmlLexerState*)parser)->cursor;
    ((ScaleformXmlLexerState*)parser)->buffer = cur;
    if (noEnt || *cur != 0x26) {
        if ((unsigned long long)cur < ((ScaleformXmlLexerState*)parser)->inputEnd) {
            ((ScaleformXmlLexerState*)parser)->tokenType = *cur;
            ((ScaleformXmlLexerState*)parser)->cursor = cur + 1;
        }
    } else {
        ParseXMLCharacterReference((char*)&((ScaleformXmlLexerState*)parser)->buffer);
    }
}

static __forceinline bool More(char* parser /* src: GUESS (medium) */) {
    return (unsigned long long)((ScaleformXmlLexerState*)parser)->buffer < ((ScaleformXmlLexerState*)parser)->inputEnd;
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e409d0(ScaleformXmlLexerState* parser /* src: GUESS (medium) */) {
    int state = parser->tokenKind;  // src: GUESS (medium) current state code
    if (state == 1)
        return 1;
    int lastState = state;  // src: GUESS (low) state used for the text/markup decision
    unsigned tokenType;  // src: GUESS (medium) type code produced by this step
    int ch;  // src: GUESS (medium) current UTF-16 character
    if ((state & 0x8000) == 0) {
        switch (state) {
        case 2:
            if (More((char*)parser)) {
                do {
                    int unit = parser->tokenType;  // src: GUESS (medium)
                    if ((unsigned)(unit - 0x3C) <= 2)
                        break;
                    if (unit == 0x2F)
                        break;
                    unsigned long long hi = (unsigned long long)(unsigned short)unit >> 8;  // src: GUESS (low)
                    int cls = Table_IsUnicodeWordChar[hi];  // src: GUESS (low) character class lookup
                    if (Table_IsUnicodeWordChar[hi]) {
                        if (cls == 1)
                            break;
                        int bits = Table_IsUnicodeWordChar[cls + ((unsigned char)unit >> 4)];  // src: GUESS (low)
                        if ((bits >> (parser->tokenType & 0xF)) & 1)
                            break;
                    }
                    Advance((char*)parser);
                } while (More((char*)parser));
            }
            goto LABEL_17;
        case 3:
            if (More((char*)parser)) {
                do {
                    if (parser->tokenType == 0x3C)
                        break;
                    Advance((char*)parser);
                } while (More((char*)parser));
            }
            parser->tokenKind = 0x8003;
            goto LABEL_23;
        case 4:
            if (!More((char*)parser))
                goto LABEL_46;
            break;
        case 7:
        case 8:
        LABEL_17:
            for (;;) {
                state = parser->tokenKind;
                if (state != 7 && state != 8)
                    break;
                GFxSGMLParser_wchar_t_SkipAttribute((char*)parser);
            }
            goto LABEL_20;
        case 9:
        LABEL_20:
            lastState = state;
            if (parser->tokenType == 0x3E) {
                sub_140e3ba70((char*)&parser->buffer);
                lastState = 0x8002;
                parser->tokenKind = 0x8002;
            }
            goto LABEL_22;
        default:
            goto LABEL_22;
        }
        do {
            if (parser->tokenType == 0x3E)
                goto LABEL_47;
            Advance((char*)parser);
        } while (More((char*)parser));
    LABEL_46:
        if (parser->tokenType == 0x3E) {
        LABEL_47:
            sub_140e3ba70((char*)&parser->buffer);
            parser->tokenKind = 0x8004;
            goto LABEL_23;
        }
        parser->tokenKind = 1;
        return 1;
    }
LABEL_22:
    if (lastState == 1)
        return 1;
LABEL_23:
    tokenType = 0;
    if (More((char*)parser)) {
        for (;;) {
            if (tokenType)
                goto LABEL_100;
            ch = parser->tokenType;
            if (!ch)
                goto LABEL_97;
            if (ch != 0x2F) {
                if (ch == 0x3C) {
                    Advance((char*)parser);
                    int nextCh = parser->tokenType;  // src: GUESS (medium) char after '<'
                    if (nextCh == 0x21) {
                        int cdataMatch = 0;  // src: GUESS (low) progress through "<!--" / "-->"
                        while (cdataMatch != 3) {
                            Advance((char*)parser);
                            int c = parser->tokenType;  // src: GUESS (low)
                            if (c == 0x2D) {
                                int n = cdataMatch + 1;  // src: GUESS (low)
                                if (cdataMatch >= 2)
                                    n = cdataMatch;
                                cdataMatch = n;
                            } else if (c == 0x3E) {
                                int newMatch = 3;  // src: GUESS (low)
                                if (cdataMatch != 2)
                                    newMatch = cdataMatch;
                                cdataMatch = newMatch;
                            } else {
                                cdataMatch = 0;
                                if (!c)
                                    break;
                            }
                        }
                        unsigned long long end = parser->inputEnd;  // src: GUESS (low)
                        if ((unsigned long long)parser->buffer < end && cdataMatch == 3)
                            Advance((char*)parser);
                    } else if (nextCh == 0x2F) {
                        sub_140e3ba70((char*)&parser->buffer);
                        tokenType = 4;
                    } else {
                        tokenType = 2;
                    }
                } else {
                    tokenType = 3;
                }
                goto LABEL_98;
            }
            {
                int prevState = parser->tokenKind;  // src: GUESS (low)
                if (prevState == 9 || prevState == 6)
                    break;
            }
            tokenType = 3;
        LABEL_98:
            if (!More((char*)parser))
                goto LABEL_99;
        }
        Advance((char*)parser);
        if (parser->tokenType == 0x3E) {
            Advance((char*)parser);
            tokenType = 0x8005;
            goto LABEL_98;
        }
    LABEL_97:
        tokenType = 1;
        goto LABEL_98;
    }
LABEL_99:
LABEL_100:
    if (tokenType == 0)
        tokenType = 0x8000;
    parser->tokenKind = tokenType;
    return tokenType;  // src: GUESS (low)
}
