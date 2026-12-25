// name: GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphRasterCache::GlyphUpdateType, 195> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType,6,16,GAllocatorPagedLH_POD<GFxGlyphRasterCache::GlyphUpdateType,195> >::allocatePage(unsigned __int64))
// Grow-if-needed pointer-array append: allocate entry via MM vtable, store at index, bump count.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9fe10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9fe10_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e9fe10_a1) == 0x20, "Struct_140e9fe10_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e9fe10(Struct_140e9fe10_a1* a1, unsigned long long a2) {
    int v8;
    unsigned long long cap = a1->unk10;
    if (a2 >= cap) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        unsigned long long arr = a1->unk18;
        void* p;
        if (arr) {
            p = mm->vtbl->Realloc(mm, (void*)arr, 8 * cap + 0x80);
        } else {
            v8 = 0xC3;
            p = mm->vtbl->AllocAutoHeap_E(mm, a1, 0x80, &v8);
        }
        a1->unk18 = (unsigned long long)p;
        a1->unk10 += 0x10;
    }
    v8 = 0xC3;
    GMemoryHeap* mm2 = GMemory_pGlobalHeap;
    void* result = mm2->vtbl->AllocAutoHeap_E(mm2, a1, 0x700, &v8);
    ((void**)a1->unk18)[a2] = result;
    ++a1->unk08;
    return (long long)result;
}
