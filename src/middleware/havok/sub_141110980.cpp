// name: hkGeometryUtils::Node::Edge::operator=  // src: FO4_PDB (hkGeometryUtils::Node::Edge::operator=, grow rv6 G3)
// Copy-assign for a dynamic array struct (24-byte elements + int array + tail fields); returns dst.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141110980_v13: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141110980_v13 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_141110980_v13_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141110980_v13_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_141110980_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141110980_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141110980_unk08_el) == 0x18, "Struct_141110980_unk08_el layout");
}

namespace {
// Struct_141110980_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110980_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int unk28;                          // 28
    int unk2C;                          // 2C
    char unk30;                         // 30
    char unk31;                         // 31
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110980_a2) == 0x38, "Struct_141110980_a2 layout");
}

namespace {
// Struct_141110980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110980_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_141110980_unk08_el* unk08;   // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    char unk30;                         // 30
    char unk31;                         // 31
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110980_a1) == 0x38, "Struct_141110980_a1 layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" char* sub_141110980(Struct_141110980_a1* a1, Struct_141110980_a2* a2) {
    a1->unk00 = a2->unk00;
    int v4 = a2->unk10;
    int v5 = v4;
    if (v4 > a1->unk10)
        v5 = a1->unk10;
    int v6 = a1->unk14 & 0x3FFFFFFF;
    if (v6 < v4) {
        int v7 = 2 * v6;
        int v8 = v4;
        if (v4 < v7)
            v8 = v7;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->unk08, v8, 0x18);
    }
    char* p = (char*)a1->unk08;
    if (v5 > 0) {
        intptr_t off = a2->unk08 - p;
        long long n = v5;
        do {
            __m128i x = _mm_loadu_si128((__m128i*)(p + off));
            p += 0x18;
            _mm_storeu_si128((__m128i*)(p - 0x18), x);
            _mm_store_sd((double*)(p - 8), _mm_load_sd((double*)(p + off - 8)));
            --n;
        } while (n);
    }
    char* v13 = (char*)(a1->unk08)[v5].unk00;
    int v14 = v4 - v5;
    if (v14 > 0) {
        intptr_t off2 = a2->unk08 + 0x18LL * v5 - v13;
        do {
            if (v13) {
                _mm_storeu_si128((__m128i*)v13, _mm_loadu_si128((__m128i*)(v13 + off2)));
                _mm_store_sd((double*)&((Struct_141110980_v13*)v13)->unk10[0], _mm_load_sd((double*)&((Struct_141110980_v13_b*)((char*)v13 + off2))->unk10[0]));
            }
            v13 += 0x18;
            --v14;
        } while (v14);
    }
    a1->unk10 = v4;
    int c24 = a1->unk24;
    if ((c24 & 0x3FFFFFFF) < a2->unk20) {
        if (c24 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk18, (unsigned int)(4 * (c24 & 0x3FFFFFFF)));
        }
        int v21 = 4 * a2->unk20;
        a1->unk18 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v21);
        a1->unk24 = v21 / 4;
    }
    int v18 = a2->unk20;
    a1->unk20 = v18;
    int* w = (int*)a1->unk18;
    if (v18 > 0) {
        intptr_t o = a2->unk18 - (char*)w;
        long long k = 0;
        long long lim = v18;
        do {
            ++k;
            *w = *(int*)((char*)w + o);
            ++w;
        } while (k < lim);
    }
    a1->unk28 = a2->unk28;
    a1->unk2C = a2->unk2C;
    a1->unk30 = a2->unk30;
    a1->unk31 = a2->unk31;
    a1->unk32 = a2->unk32;
    return (char*)a1;
}
