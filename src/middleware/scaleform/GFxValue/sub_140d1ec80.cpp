// name: GArrayPagedBase<GRefCountBaseGC<323> *, 10, 5, GAllocatorPagedLH_POD<GRefCountBaseGC<323> *, 2> >::ClearAndRelease  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831; declared void GArrayPagedBase<GRefCountBaseGC<323> *,10,5,GAllocatorPagedLH_POD<GRefCountBaseGC<323> *,2> >::ClearAndRelease(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1ec80: array teardown -- release elements in reverse via manager vfunc+0x60, free buffer, zero header.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1ec80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1ec80_a1 {
    long long unk00;                    // 00
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1ec80_a1) == 0x20, "Struct_140d1ec80_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d1ec80(Struct_140d1ec80_a1* self /* src: GUESS (medium) */) {
    long long unk08 = self->pageCount;
    if (unk08) {
        long long* page = &((long long*)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*page));
            page--;
        } while (self->pageCount);
        char* unk18 = (char*)self->pages;
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->unk00 = 0;
    self->pages = 0;
    return 0;
}
