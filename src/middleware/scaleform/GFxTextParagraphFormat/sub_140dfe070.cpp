// name: GFxTextParagraphFormat::AllocTabStops  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864; declared void GFxTextParagraphFormat::AllocTabStops(unsigned int))
#include "types/GFxTextParagraphFormat.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfe070_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfe070_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140dfe070_self) == 0x10, "Struct_140dfe070_self layout");
}

// sub_140dfe070: release self->buf via vtbl+0x60, realloc 4*(count+1) via vtbl+0x50, store count at buf[0], return buf
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" int* sub_140dfe070(GFxTextParagraphFormat* self /* src: GUESS (medium) */, int count /* src: GUESS (low) */) {
    // self+8 holds a buffer pointer; the header's refCount slot at 08 is not used here
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pTabStops);
    self->pTabStops = 0;
    int* buf = (int*)((void* (*)(void*, unsigned long long, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(  // src: GUESS (low)
        GMemory_pGlobalHeap, (unsigned long long)(unsigned)(count + 1) << 2, 0);  // src: GUESS (medium)
    self->pTabStops = buf;
    *buf = count;
    return buf;  // src: GUESS (low)
}
