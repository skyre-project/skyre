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
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e73250_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e73250_base {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
}

extern "C" void* GHashSetBase_Clear_6e8c0(void* a1);  // 140e6e8c0
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void GHashSetBase_add_24_cached(void** slot, void* heapAddr, void* keyp, unsigned long long hash);  // 140e6d390
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e73250(void** a1, void* heapAddr /* src: GUESS (medium) */, unsigned long long a3) {
    if (!a3)
        return GHashSetBase_Clear_6e8c0(a1);
    unsigned long long v6;
    if (a3 >= 8) {
        long long t = a3 - 1;
        float v7 = t;
        if (t < 0)
            v7 = v7 + 1.8446744e19f;
        v6 = 1ULL << (int)(crt_logf(v7) / 0.69314718f + 1.0f);
    } else {
        v6 = 8;
    }
    int tag = 0xC4;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void* v13 = mm->vtbl->AllocAutoHeap_E(mm, heapAddr, 0x18 * v6 + 0x10, &tag);
    Struct_140e6e8c0* T = (Struct_140e6e8c0*)v13;
    T->unk00 = 0;
    T->unk08 = v6 - 1;
    if (v6) {
        unsigned long long off = 0;
        do {
            off += 0x18;
            *(unsigned long long*)((char*)T + off - 8) = 0xFFFFFFFFFFFFFFFEULL;
            --v6;
        } while (v6);
    }
    if (*a1) {
        unsigned long long cnt = ((Struct_140e73250_a1*)(*a1))->unk08 + 1;
        unsigned long long off = 0;
        do {
            char* base = (char*)*a1;
            if (((Struct_140e73250_base*)((char*)base + off))->unk10 != 0xFFFFFFFFFFFFFFFEULL) {
                unsigned long long key = ((Struct_140e73250_base*)((char*)base + off))->unk20;
                GHashSetBase_add_24_cached(&v13, heapAddr, base + off + 0x20, key ^ (key >> 6));
                ((Struct_140e73250_base*)((char*)base + off))->unk10 = 0xFFFFFFFFFFFFFFFEULL;
            }
            off += 0x18;
            --cnt;
        } while (cnt);
        mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, *a1);
    }
    *a1 = v13;
    return v13;
}
