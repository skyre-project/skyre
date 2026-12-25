// name: GFxWWHelper_CheckCharProperty  // src: GUESS (confidence: medium) (binary search in a table of 0x70 characters for one that may not begin or end a line; the text layout uses it)
// sub_140e6ce60 -- if bit1 of `fl`, binary-search a sorted table of {u16 key, u8 flags, u8} (0x70 entries) for `key` and test flag byte against `mask`.
#include "global_names.h"  // global names
namespace {
struct Ent4 {
    unsigned short k;
    unsigned char b;
    unsigned char c;
};
}
extern "C" Ent4 DAT_1420ce630[];

extern "C" bool sub_140e6ce60(unsigned char fl, unsigned short key, unsigned char mask) {
    if (fl & 2) {
        long long lo = 0;
        const Ent4* tbl = g_FindWordWrapBreak_data;
        long long hi = 0x6f;
        do {
            long long mid = lo + (hi - lo) / 2;
            unsigned short k = tbl[mid].k;
            if (key == k)
                return (tbl[mid].b & mask) != 0;
            long long nhi = (key < k) ? (mid - 1) : hi;
            long long nlo = (key < k) ? lo : (mid + 1);
            hi = nhi;
            lo = nlo;
        } while (lo <= hi);
    }
    return false;
}
