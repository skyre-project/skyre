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
    unsigned char glyphNode[0x38];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e9e350_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e350_v7 {
    unsigned char _pad_0[0x1BC8];
    void* next;  // 1BC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e350_v7) == 0x1BD0, "Struct_140e9e350_v7 layout");
}

namespace {
// Struct_140e9e350_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e350_a {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    unsigned int tailCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* freeList;                        // 18  src: GUESS (medium)
    void* heap;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e350_a) == 0x28, "Struct_140e9e350_a layout");
}

namespace {
// Struct_140e9e350_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e350_v2 {
    void* nextFree;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long pSlot;           // 10  src: GUESS (medium)
    unsigned long long pNext;           // 18  src: GUESS (medium)
    unsigned long long secondNext;           // 20  src: GUESS (low)
    unsigned long long rect;           // 28  src: GUESS (medium)
    short origin;                        // 30  src: GUESS (medium)
    short unk32;                        // 32
    unsigned char _pad_34[0x1B94];
    void* next;  // 1BC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e350_v2) == 0x1BD0, "Struct_140e9e350_v2 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e9e350(Struct_140e9e350_a* a, GFxGlyphNode* src) {
    Struct_140e9e350_v2* unk18 = (Struct_140e9e350_v2*)a->freeList;
    if (unk18) {
        a->freeList = unk18->nextFree;
    } else {
        unsigned unk10 = a->tailCount;
        if (unk10 >= 0x7F) {
            void* unk20 = a->heap;
            int tag = 0xC3;
            unk18 = (Struct_140e9e350_v2*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, unk20, 0x1BD0, &tag);
            unk18->next = 0;
            Struct_140e9e350_v7* unk08 = (Struct_140e9e350_v7*)a->tail;
            if (unk08)
                unk08->next = unk18;
            else
                a->head = unk18;
            a->tail = unk18;
            a->tailCount = 1;
        } else {
            unk18 = (Struct_140e9e350_v2*)ARRAY_ELEMENT(Struct_140e9e350_unk08_el, a->tail, unk10);
            a->tailCount = unk10 + 1;
        }
    }
    _mm_storeu_si128((__m128i*)unk18, _mm_loadu_si128((const __m128i*)src));
    unk18->pSlot = (unsigned long long)(void*)src->pSlot;
    unk18->pNext = (unsigned long long)(void*)src->pNext;
    unk18->secondNext = (unsigned long long)(void*)src->pNex2;
    unk18->rect = *(unsigned long long*)&src->Rect;
    short unk32 = src->unk32;
    unk18->origin = src->Origin;
    unk18->unk32 = unk32;
    return unk18;
}
