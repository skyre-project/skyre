// name: BuildHuffmanDecodeTable  // src: GUESS (confidence: medium) (canonical Huffman table build, inflate-style)
// sub_1415d9650 - build a canonical Huffman decode table (inflate) from a list
// of code lengths. t = table, lens/n = per-symbol code lengths (0 = unused).
// Fast table (first 0x200 shorts) is filled for codes <= 9 bits; longer codes
// go through the first-code / offset / sorted-symbol arrays. Returns 0 if the
// length set is over-subscribed.
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1415d9650_t_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d9650_t_2 {
    unsigned char _pad_0[0x460];
    int maxCodeSentinel;  // 460  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d9650_t_2) == 0x464, "Struct_1415d9650_t_2 layout");
}

namespace {
// Struct_1415d9650_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d9650_t {
    unsigned char _pad_0[0x460];
    int unk460;  // 460
    unsigned char _pad_464[0x4];
};
static_assert(sizeof(Struct_1415d9650_t) == 0x468, "Struct_1415d9650_t layout");
}

#pragma pack(push, 1)
struct HuffTable {
    unsigned short fast[0x200];         // 0x000
    unsigned short firstCode[0x32];     // 0x400
    unsigned short firstSym[0x16];      // 0x464 (indexed by length)
    unsigned limit[0x18];               // 0x420 overlaps; accessed via raw offsets below
};
#pragma pack(pop)

extern "C" int sub_1415d9650(unsigned char* t /* src: GUESS (medium) (byte view of table) */, unsigned char* lens /* src: GUESS (medium) (per-symbol code lengths) */, int n /* src: GUESS (medium) (symbol count) */) {
    // splitlocal_fix: retail stack record rsp+0x20..0x64 {v26 +0x0, v27 +0x40} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v26[0x0 + 0x50];
    using slf_v26_t0 = long long[8];
    slf_v26_t0& countBuf = *reinterpret_cast<slf_v26_t0*>(slf_v26 + 0x0 + 0x0);  // src: GUESS (medium) (per-length symbol counts)
    static_assert(sizeof(slf_v26_t0) <= 0x40, "splitlocal_fix: v26 overruns its retail slot");
    using slf_v26_t1 = int;
    slf_v26_t1& zeroedSlot = *reinterpret_cast<slf_v26_t1*>(slf_v26 + 0x0 + 0x40);  // src: GUESS (low) (zeroed, never read)
    static_assert(sizeof(slf_v26_t1) <= 0x4, "splitlocal_fix: v27 overruns its retail slot");
    unsigned next[16];  // src: GUESS (medium) (next canonical code per length)
    unsigned* cnt = (unsigned*)countBuf;  // src: GUESS (medium) (alias of countBuf)

    memset(countBuf, 0, sizeof(countBuf));
    short symBase = 0;  // src: GUESS (medium) (running base index into sorted symbols)
    int sym = 0;  // src: GUESS (medium) (current symbol index)
    zeroedSlot = 0;
    memset(t, 0, 0x400);

    if (n > 0) {
        unsigned char* p = lens;  // src: GUESS (high) (walks the length array)
        s64 c = (unsigned)n;  // src: GUESS (high) (remaining count)
        do {
            ++cnt[*p++];
            --c;
        } while (c != 0);
    }
    cnt[0] = 0;

    int len = 1;  // src: GUESS (high) (code length loop counter)
    do {
        if ((int)cnt[len] > (1 << len))
            return 0;
        ++len;
    } while (len < 16);
    {
        {
            int l = 1;  // src: GUESS (high) (code length index)
            int code = 0;  // src: GUESS (medium) (next canonical code)
            int shift = 15;  // src: GUESS (medium) (shift counter for limit table)
            for (;;) {
                unsigned num = cnt[l];  // src: GUESS (high) (count for this length)
                next[l] = code;
                *(unsigned short*)(t + 0x400 + 2 * l) = code;
                int end = num + code;  // src: GUESS (medium) (end of code range)
                *(unsigned short*)(t + 0x464 + 2 * l) = symBase;
                if (num) {
                    if (end - 1 >= (1 << l))
                        return 0;
                }
                int lim = end << shift;  // src: GUESS (medium) (limit value for this length)
                code = 2 * end;
                symBase += (short)num;
                *(int*)(t + 0x420 + 4 * l) = lim;
                l++;
                if (--shift <= 0) {
                    ((Struct_1415d9650_t_2*)t)->maxCodeSentinel = 0x10000;
                    if (n > 0) {
                        do {
                            int s = *lens;  // src: GUESS (high) (code length of current symbol)
                            if (s) {
                                unsigned* slot = &next[s];  // src: GUESS (medium) (next-code slot for length s)
                                int cur = *slot;  // src: GUESS (medium) (current canonical code)
                                int idx = cur + *(unsigned short*)(t + 0x464 + 2 * s) -
                                          *(unsigned short*)(t + 0x400 + 2 * s);  // src: GUESS (low) (sorted-symbol index)
                                t[0x484 + idx] = s;
                                *(unsigned short*)(t + 0x5a4 + 2 * idx) = sym;
                                if ((unsigned)s <= 9) {
                                    // bit-reverse cur so the fast table can be indexed by the next 9 input bits
                                    unsigned r = ((cur & 0x5555) << 1) | ((cur >> 1) & 0x5555);  // src: GUESS (medium) (bit-reversed code)
                                    r = ((r & 0x3333) << 2) | ((r >> 2) & 0x3333);
                                    r = ((r & 0x0f0f) << 4) | ((r >> 4) & 0x0f0f);
                                    r = ((r & 0xff) << 8) | (r >> 8);
                                    int i = (int)r >> (0x10 - s);  // src: GUESS (medium) (fast-table start index)
                                    while (i < 0x200) {
                                        s64 k = i;  // src: GUESS (medium) (fast-table index)
                                        i += 1 << s;
                                        *(unsigned short*)(t + 2 * k) = sym | (s << 9);
                                    }
                                }
                                *slot = cur + 1;
                            }
                            ++sym;
                            ++lens;
                        } while (sym < n);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
