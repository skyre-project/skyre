// name: GListAllocBase<GFxGlyphNode, 127, GAllocatorLH_POD<GFxGlyphNode, 195> >::Alloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796; declared GFxGlyphNode * GListAllocBase<GFxGlyphNode,127,GAllocatorLH_POD<GFxGlyphNode,195> >::Alloc(GFxGlyphNode const &))
// Pool alloc (free-list pop / bump / block grow) + 0x38-byte record copy from src.
#include "types/GFxGlyphNode.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e9e350_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9e350_unk08_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140e9e350_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e350_v7 {
    unsigned char _pad_0[0x1BC8];
    void* unk1BC8;  // 1BC8
};
static_assert(sizeof(Struct_140e9e350_v7) == 0x1BD0, "Struct_140e9e350_v7 layout");
}

namespace {
// Struct_140e9e350_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e350_a {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140e9e350_a) == 0x28, "Struct_140e9e350_a layout");
}

namespace {
// Struct_140e9e350_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e350_v2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long pSlot;           // 10  src: GUESS (medium)
    unsigned long long pNext;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    short origin;                        // 30  src: GUESS (medium)
    short unk32;                        // 32
    unsigned char _pad_34[0x1B94];
    void* unk1BC8;  // 1BC8
};
static_assert(sizeof(Struct_140e9e350_v2) == 0x1BD0, "Struct_140e9e350_v2 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e9e350(Struct_140e9e350_a* a, GFxGlyphNode* src) {
    Struct_140e9e350_v2* unk18 = (Struct_140e9e350_v2*)a->unk18;
    if (unk18) {
        a->unk18 = unk18->unk00;
    } else {
        unsigned unk10 = a->unk10;
        if (unk10 >= 0x7F) {
            void* unk20 = a->unk20;
            int tag = 0xC3;
            unk18 = (Struct_140e9e350_v2*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unk20, 0x1BD0, &tag);
            unk18->unk1BC8 = 0;
            Struct_140e9e350_v7* unk08 = (Struct_140e9e350_v7*)a->unk08;
            if (unk08)
                unk08->unk1BC8 = unk18;
            else
                a->unk00 = unk18;
            a->unk08 = unk18;
            a->unk10 = 1;
        } else {
            unk18 = (Struct_140e9e350_v2*)ARRAY_ELEMENT(Struct_140e9e350_unk08_el, a->unk08, unk10);
            a->unk10 = unk10 + 1;
        }
    }
    _mm_storeu_si128((__m128i*)unk18, _mm_loadu_si128((const __m128i*)src));
    unk18->pSlot = (unsigned long long)(void*)src->pSlot;
    unk18->pNext = (unsigned long long)(void*)src->pNext;
    unk18->unk20 = (unsigned long long)(void*)src->pNex2;
    unk18->unk28 = *(unsigned long long*)&src->Rect;
    short unk32 = src->unk32;
    unk18->origin = src->Origin;
    unk18->unk32 = unk32;
    return unk18;
}
