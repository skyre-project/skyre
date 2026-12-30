// name: GFxFontData::GetCharValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.895; declared int GFxFontData::GetCharValue(unsigned int)const)
// Probe a chained slot table at a1+0x48 for key a2; returns the paired 16-bit value or -1.
#include "types/GFxFontData.h"
#include <intrin.h>

namespace {
// Struct_140e1a190_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1a190_node_h {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_140e1a190_node_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e1a190_node_el_b {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_140e1a190_node_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1a190_node_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140e1a190_node_el) == 0x10, "Struct_140e1a190_node_el layout");
}

namespace {
// Struct_140e1a190_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a190_node {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e1a190_node) == 0x10, "Struct_140e1a190_node layout");
}

namespace {
// Struct_140e1a190_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1a190_blk {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e1a190_blk) == 0x18, "Struct_140e1a190_blk layout");
}

namespace {
// Struct_140e1a190_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a190_w {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e1a190_w) == 0x10, "Struct_140e1a190_w layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e1a190(GFxFontData* fontData /* src: GUESS (medium) */, unsigned int charCode /* src: GUESS (medium) */) {
    __m128i startState;
    __m128i walkState;
    char** pp = (char**)&fontData->CodeTable;
    Struct_140e1a190_blk* blk = (Struct_140e1a190_blk*)*pp;
    if (blk) {
        unsigned long long n = blk->unk08;
        unsigned long long i = 0;
        unsigned long long* s = (unsigned long long*)&blk->unk10;
        do {
            if (*s != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++i;
            s += 2;
        } while (i <= n);
        unsigned long long t[2];
        t[0] = (unsigned long long)pp;
        t[1] = i;
        startState = _mm_load_si128((__m128i*)t);
    } else {
        startState = _mm_setzero_si128();
    }
    walkState = startState;
    Struct_140e1a190_w* w = (Struct_140e1a190_w*)&walkState;
    char** slot = (char**)w->unk00;
    unsigned long long k = w->unk08;
    while (slot) {
        Struct_140e1a190_node* node = (Struct_140e1a190_node*)*slot;
        if (!node)
            break;
        unsigned long long n = node->unk08;
        if ((long long)k > (long long)n)
            break;
        if (((Struct_140e1a190_node_el_b*)((Struct_140e1a190_node_h*)node)->unk18)[k].unk02 == charCode)
            return ((Struct_140e1a190_node_el_b*)((Struct_140e1a190_node_h*)node)->unk18)[k].unk00;
        if (++k <= n) {
            unsigned long long* s = (unsigned long long*)((Struct_140e1a190_node_el*)node)[k + 1].unk00;
            do {
                if (*s != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++k;
                s += 2;
            } while (k <= n);
        }
    }
    return -1;
}
