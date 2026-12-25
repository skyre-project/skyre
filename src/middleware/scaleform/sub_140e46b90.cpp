// name: GFxSGMLParser<wchar_t>::SkipSpaces  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738; declared void GFxSGMLParser<wchar_t>::SkipSpaces(void))
// sub_140e46b90: UTF-16 scanner step: advance the cursor while the current char class (3-level table) matches, handling '&' (0x26) via sub_140e3e040.
#include "global_names.h"  // global names
extern "C" unsigned short DAT_141a25360[];
extern "C" void ParseXMLCharacterReference(void* p);  // 140e3e040

namespace {
struct Scan {
    char pad[0x10];
    unsigned short* cur;
    unsigned short* next;
    unsigned short* end;
    unsigned ch;
    char inEnt;
};
}

extern "C" unsigned long long sub_140e46b90(Scan* s) {
    unsigned long long result = (unsigned long long)s->end;
    if ((unsigned long long)s->cur < result) {
        do {
            unsigned ch = (unsigned short)s->ch;
            result = ch >> 8;
            unsigned row = Table_IsUnicodeWordChar[result];
            if (!row)
                break;
            if (row != 1) {
                result = Table_IsUnicodeWordChar[row + ((ch >> 4) & 0xF)];
                if (!((result >> (ch & 0xF)) & 1))
                    break;
            }
            unsigned short* n = s->next;
            s->cur = n;
            // inside an entity, '&' is handed off to the entity parser
            if (s->inEnt && *n == 0x26) {
                ParseXMLCharacterReference(&s->cur);
            } else if (n < s->end) {
                s->ch = *n;
                result = (unsigned long long)(n + 1);
                s->next = n + 1;
            }
        } while (s->cur < s->end);
    }
    return result;
}
