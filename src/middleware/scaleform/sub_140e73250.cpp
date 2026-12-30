// name: GHashSetBase<GFxFontResource *, GFxFontHashOp, GFxFontHashOp, GAllocatorLH<GFxFontResource *, 196>, GHashsetCachedEntry<GFxFontResource *, GFxFontHashOp> >::setRawCapacity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757, 1 matched callees agree; declared void GHashSetBase<GFxFontResource *,GFxFontHashOp,GFxFontHashOp,GAllocatorLH<GFxFontResource *,196>,GHashsetCachedEntry<GFxFontResource *,GFxFontHashOp> >::setRawCapacity(void *,unsigned __int64))
// Grow/rehash open-addressed table at *a1 to capacity derived from a3; frees old table, returns new one.
#include "types/Struct_140e6e8c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e73250_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e73250_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e73250_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e73250_base {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;  // 20  src: GUESS (medium)
};
}

extern "C" void* GHashSetBase_Clear_6e8c0(void* tableSlot);  // 140e6e8c0
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void GHashSetBase_add_24_cached(void** slot, void* heapAddr, void* keyp, unsigned long long hash);  // 140e6d390
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e73250(void** table /* src: GUESS (medium) */, void* heapAddr /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    if (!count)
        return GHashSetBase_Clear_6e8c0(table);
    unsigned long long capacity;
    if (count >= 8) {
        long long t = count - 1;
        float logArg = t;
        if (t < 0)
            logArg = logArg + 1.8446744e19f;
        capacity = 1ULL << (int)(crt_logf(logArg) / 0.69314718f + 1.0f);
    } else {
        capacity = 8;
    }
    int tag = 0xC4;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void* newTable = mm->vtbl->AllocAutoHeap_E(mm, heapAddr, 0x18 * capacity + 0x10, &tag);
    Struct_140e6e8c0* T = (Struct_140e6e8c0*)newTable;
    T->unk00 = 0;
    T->unk08 = capacity - 1;
    if (capacity) {
        unsigned long long off = 0;
        do {
            off += 0x18;
            *(unsigned long long*)((char*)T + off - 8) = 0xFFFFFFFFFFFFFFFEULL;
            --capacity;
        } while (capacity);
    }
    if (*table) {
        unsigned long long cnt = ((Struct_140e73250_a1*)(*table))->sizeMask + 1;
        unsigned long long off = 0;
        do {
            char* base = (char*)*table;
            if (((Struct_140e73250_base*)((char*)base + off))->nextIndex != 0xFFFFFFFFFFFFFFFEULL) {
                unsigned long long key = ((Struct_140e73250_base*)((char*)base + off))->key;
                GHashSetBase_add_24_cached(&newTable, heapAddr, base + off + 0x20, key ^ (key >> 6));
                ((Struct_140e73250_base*)((char*)base + off))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
            }
            off += 0x18;
            --cnt;
        } while (cnt);
        mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, *table);
    }
    *table = newTable;
    return newTable;
}
