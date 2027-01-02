// name: GArrayDataBase<GPtr<GASObject>, GAllocatorLH<GPtr<GASObject>, 2>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.836, 1 matched callees agree; declared GArrayDataBase<GPtr<GASObject>,GAllocatorLH<GPtr<GASObject>,2>,GArrayDefaultPolicy>::~GArrayDataBase<GPtr<GASObject>,GAllocatorLH<GPtr<GASObject>,2>,GArrayDefaultPolicy>(void))
// Reverse-walk array of refcounted objects (dec +0x10, release via sub_140cf6c80), then tail-call global vfunc +0x60.
#include "types/GMemoryHeap.h"
#include "types/GRefCountBaseGC_323.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d11540_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11540_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11540_a1) == 0x10, "Struct_140d11540_a1 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d11540(Struct_140d11540_a1* refArray /* src: GUESS (high) */) {
    size_t n = refArray->count;
    void** p = (void**)(refArray->entries) + (n - 1);
    for (; n; --n) {
        GRefCountBaseGC_323* o = (GRefCountBaseGC_323*)*p;
        if (o) {
            int v = o->RefCount;
            if ((v & 0x3ffffff) != 0) {
                o->RefCount = v - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
            }
        }
        p--;
    }
    // the block of the array itself goes back to the heap
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, refArray->entries);
}
