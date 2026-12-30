// name: GFxSGMLParser<wchar_t>::SkipName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.697; declared void GFxSGMLParser<wchar_t>::SkipName(void))
#include "types/GFxSGMLParser_wchar_t.h"
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ParseXMLCharacterReference(void*);  // 140e3e040
extern "C" char DAT_141a25360[];

// sub_140e46ac0: scanner loop over a state object (state==2 gate, skip-char table, optional 0x26 handler).
extern "C" void sub_140e46ac0(GFxSGMLParser_wchar_t* stateObj /* src: GUESS (medium) */) {
    GFxSGMLParser_wchar_t* state = stateObj;  // src: GUESS (medium)
    unsigned short* charTable = (unsigned short*)Table_IsUnicodeWordChar;  // src: GUESS (medium)
    if (state->unk08 == 2 && (unsigned long long)state->cursor < (unsigned long long)state->textEnd) {
        s64 end;  // src: GUESS (medium)
        do {
            int ch = state->currentChar;  // src: GUESS (medium)
            if ((unsigned)(ch - 0x3C) <= 2)
                break;
            if (ch == 0x2F)
                break;
            s64 hiIndex = (unsigned long long)(unsigned short)ch >> 8;  // src: GUESS (low)
            int tblEntry = charTable[hiIndex];  // src: GUESS (low)
            if (charTable[hiIndex]) {
                if (tblEntry == 1)
                    break;
                long mask = charTable[tblEntry + ((unsigned char)ch >> 4)];  // src: GUESS (low)
                if (_bittest(&mask, state->currentChar & 0xF))
                    break;
            }
            bool handlerDisabled = state->decodesReferences == 0;  // src: GUESS (low)
            unsigned short* cursor = (unsigned short*)state->unk18;  // src: GUESS (medium)
            state->cursor = cursor;
            if (handlerDisabled || *cursor != 0x26) {
                end = (unsigned long long)state->textEnd;
                if ((unsigned long long)cursor < end) {
                    state->currentChar = (unsigned short)*cursor;
                    state->unk18 = cursor + 1;
                }
            } else {
                // '&' entity reference: hand off to ParseXMLCharacterReference (sub_140e3e040)
                ParseXMLCharacterReference(&state->cursor);
                end = (unsigned long long)state->textEnd;
            }
        } while ((unsigned long long)state->cursor < end);
    }
}
