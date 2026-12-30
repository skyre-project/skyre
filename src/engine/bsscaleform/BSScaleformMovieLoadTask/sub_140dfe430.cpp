// name: ReleaseRefHolder  // src: GUESS (confidence: low) (decrements refcount at +0x10, frees via allocator vtable on last ref, sets self[0]=-2)
// sub_140dfe430 -- release refcounted ptr at +0x10 (run dtor helper + free on last ref), then mark self[0]=-2.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfe430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfe430_self {
    long long nextIndex;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfe430_self) == 0x18, "Struct_140dfe430_self layout");
}
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void** DAT_143275ae0;
extern "C" void sub_140dfe430(Struct_140dfe430_self* self) {
    // +0x10 holds a pointer to a refcount; the last release destroys and frees it.
    int* refCount = (int*)self->refCount;  // src: GUESS (medium) pointer at +0x10 is the refcount holder
    if (refCount && --*refCount == 0) {
        GFxTextFormat_dtor(refCount);
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, refCount);
        self->nextIndex = -2;  // -2 marks the slot as released
        return;
    }
    self->nextIndex = -2;  // -2 marks the slot as released
}
