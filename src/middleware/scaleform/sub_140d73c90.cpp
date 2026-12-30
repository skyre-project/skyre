// name: GSwitchFormatter::Parse  // src: GUESS (confidence: medium) (splits the text at its colons into numbers and texts and puts them into its table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d73c90: split-on-':' token parser; digit tokens via atoi, others via sub_140d6fac0 hash lookup
#include "types/GVClass_141a2d290.h"
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_140d73c90_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d73c90_a1 {
    unsigned char _pad_0[0x38];
    unsigned char defaultText[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d73c90_a1) == 0x40, "Struct_140d73c90_a1 layout");
}

extern "C" int BSTScatterTable_Insert_6fac0(void*, void*, void*, unsigned long long);  // 140d6fac0
extern "C" int crt_atoi_a98be(const char*);  // 1415a98be
extern "C" int isdigit_a991e(int);  // 1415a991e

namespace {
struct Pair {
    const char* p;
    size_t n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d73c90(GVClass_141a2d290* self /* src: GUESS (medium) */, const char** cursorPair /* src: GUESS (medium) */) {
    const char* cursor = *cursorPair;
    int parseState = 0;
    size_t remaining = (size_t)cursorPair[1];
    unsigned char copy = 0;
    int parsedNumber = 0;
    Pair pair = {0, 0};
    size_t index;
    const char* i;
    const char* textStart;
    for (;;) {
        index = 0;
        for (i = cursor; index < remaining; ++index) {
            char c = cursor[index];
            if (!c) break;
            if (c == 0x3A) break;
        }
        size_t curRemaining = index + 1;
        Pair textRange;
        textRange.p = cursor;
        textRange.n = index;
        textStart = cursor;
        if (remaining < index + 1) curRemaining = remaining;
        pair = textRange;
        cursor += curRemaining;
        remaining -= curRemaining;
        if (parseState) {
            const unsigned char* vb = (const unsigned char*)&parsedNumber;
            void* r16[2];
            r16[0] = &parsedNumber;
            r16[1] = &pair;
            unsigned long long h = (unsigned long long)copy + 0x1003FULL * ((unsigned long long)vb[1] + 0x1003FULL * ((unsigned long long)vb[2] + 0x1003FULL * (unsigned long long)vb[3])) + 0xB8908FFCB768F005ULL;
            index = (size_t)(unsigned int)BSTScatterTable_Insert_6fac0(&self->textsByNumber, &self->textsByNumber, r16, h);
            copy = parsedNumber;
            parseState = 0;
        } else {
            if (!index || !i) {
                *(Pair*)((Struct_140d73c90_a1*)self)->defaultText = pair;
                return index;
            }
            index = (size_t)(unsigned int)isdigit_a991e(*textStart);
            if (!(int)index) {
                *(Pair*)((Struct_140d73c90_a1*)self)->defaultText = pair;
                return index;
            }
            index = (size_t)(unsigned int)crt_atoi_a98be(textStart);
            copy = index;
            parsedNumber = index;
            parseState = 1;
        }
        if (!remaining) return index;
    }
}
