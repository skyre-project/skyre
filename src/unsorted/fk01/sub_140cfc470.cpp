// name: G_towupper  // src: LE_MAP (matched by hand, confidence: medium: body, callers; G_towupper: gives the upper case of a character by a table; the text field and the string formatter call it)
// Scaleform Unicode character case conversion lookup via two-level bitset and binary search table
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint16_t DAT_141a25820[];

namespace {
struct CaseEntry {
    uint16_t key;
    uint16_t val;
};
}

extern "C" CaseEntry DAT_141a25f00[];

// FIX (audit retwidth): retail sets the whole eax on every path (movzx eax,r9w /
// movzx eax,word [tbl+r8*4+2]) and callers read it wide (140d90405 cmp esi,edi; cmovne eax,edi) -- return 32 bits.
extern "C" uint32_t sub_140cfc470(uint16_t ch) {
    uint32_t idx = ByteTable_00011001[(uint64_t)ch >> 8];
    if (!idx)
        return ch;

    if (idx != 1) {
        uint32_t mask = ByteTable_00011001[idx + ((ch >> 4) & 0xF)];
        if (!((mask >> (ch & 0xF)) & 1))
            return ch;
    }

    s64 low = 0;
    ptrdiff_t count = 0x27C;
    do {
        s64 half = count >> 1;
        s64 mid = low + half;
        if (wstr_aAbBcCdDeEfFgGhHiIjJkKlLmMnNoOpP[mid].key < ch) {
            low = mid + 1;
            count = count - 1 - half;
        } else {
            count = half;
        }
    } while (count > 0);

    return wstr_aAbBcCdDeEfFgGhHiIjJkKlLmMnNoOpP[low].val;
}
