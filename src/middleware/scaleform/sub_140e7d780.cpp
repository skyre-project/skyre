// name: GFxFontCompactor::AddKerningPair  // src: GUESS (confidence: low) (finds both glyphs in the table and adds a record of two codes and a distance)
// sub_140e7d780: two-key hash-table lookup (a2, a3) then append packed {a2,a3,a4} to chunked vector at a1+0xB8.
#include "types/Struct_140e7d780.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_findEntry_t_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_findEntry_t_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e7d780_t_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e7d780_t_el {
    unsigned char entries[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_findEntry_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_findEntry_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e7d780_140e7d780_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140e7d780_140e7d780_el {
    unsigned char unk00[0x8];           // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
};
}

namespace {
// Struct_140e7d780_packed: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e7d780_packed {
    unsigned char _pad_0[0x4];
    int adjustment;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e7d780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7d780_a1 {
    unsigned char _pad_0[0x90];
    char* codeSet;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x20];
    unsigned char kerningPairs[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7d780_a1) == 0xC0, "Struct_140e7d780_a1 layout");
}

extern "C" void GArrayPagedBase_GFxFontCompactor_KerningPairType_allocatePage(void* vec, unsigned long long idx);  // 140e81330

namespace {
__forceinline long long findEntry(char* t, unsigned short k) {
    unsigned long long h = ((unsigned long long)(unsigned char)k +
                            0x1003FULL * ((unsigned long long)(unsigned char)(k >> 8) + 0x150A2C3BULL)) &
                           ((Struct_findEntry_a0*)t)->unk08;
    char* e = (char*)&((Struct_findEntry_t_el*)t)[(3 * h + 2)];
    if (*(long long*)e == -2) return -1;
    if (((Struct_140e7d780_140e7d780_el*)e)->unk08 != h) return -1;
    long long cur = h;
    while (((Struct_140e7d780_140e7d780_el*)e)->unk08 != h || ((Struct_140e7d780_140e7d780_el*)e)->unk10 != k) {
        cur = *(long long*)e;
        if (cur == -1) return -1;
        e = (char*)&((Struct_findEntry_t_el*)t)[(3 * cur + 2)];
    }
    return cur;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e7d780(Struct_140e7d780_a1* compactor /* src: GUESS (medium) */, unsigned short leftCode /* src: GUESS (medium) */, unsigned short rightCode /* src: GUESS (medium) */, int kernValue /* src: GUESS (medium) */) {
    char* t = compactor->codeSet;
    unsigned long long result;
    unsigned long long packed;
    unsigned short* pw = (unsigned short*)&packed;
    if (t) {
        result = (unsigned char)leftCode;
        long long i = findEntry(t, leftCode);
        if (i >= 0 && (char*)&((Struct_140e7d780_t_el*)t)[(3 * i + 4)]) {
            result = (unsigned char)rightCode;
            long long j = findEntry(t, rightCode);
            if (j >= 0 && (char*)&((Struct_140e7d780_t_el*)t)[(3 * j + 4)]) {
                pw[1] = rightCode;
                pw[0] = leftCode;
                ((Struct_140e7d780_packed*)(&packed))->adjustment = kernValue;
                Struct_140e7d780* vb = (Struct_140e7d780*)&compactor->kerningPairs;
                unsigned long long pairSlot = vb->count;
                unsigned long long idx = pairSlot >> 6;
                if (idx >= vb->unk08) {
                    GArrayPagedBase_GFxFontCompactor_KerningPairType_allocatePage(vb, idx);
                    pairSlot = vb->count;
                }
                unsigned long long** tbl = (unsigned long long**)vb->pages;
                unsigned long long* blk = tbl[idx];
                blk[pairSlot & 0x3f] = packed;
                ++vb->count;
                return packed;
            }
        }
    }
    return result;
}
