// name: GArrayDataBase<GFxPathPacker::Edge, GAllocatorGH<GFxPathPacker::Edge, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.859; declared void GArrayDataBase<GFxPathPacker::Edge,GAllocatorGH<GFxPathPacker::Edge,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e2b2d0 -- GArray<T> capacity setter for 0x14-byte elements ({data at +0, capacity at +0x10}); a2 unused,
// a3 = requested count (rounded up to a multiple of 4). Global allocator: +0x58 realloc, +0x60 free(old), +0x50 alloc(size, &flags).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2b2d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2b2d0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2b2d0_a1) == 0x18, "Struct_140e2b2d0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e2b2d0(Struct_140e2b2d0_a1* arr /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    void* old = arr->entries;
    unsigned long long cap;
    if (newCapacity) {
        cap = (newCapacity + 3) & ~3ULL;
        unsigned long long bytes = 0x14 * cap;
        void* mgr = GMemory_pGlobalHeap;
        if (old) {
            arr->entries = ((void* (*)(void*, void*, unsigned long long))(*(void***)mgr)[0x58 / 8])(mgr, old, bytes);
            arr->capacity = (void*)cap;
            return;
        }
        int flags = 2;
        arr->entries = ((void* (*)(void*, unsigned long long, int*))(*(void***)mgr)[0x50 / 8])(mgr, bytes, &flags);
    } else {
        cap = 0;
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            ((void (*)(void*, void*))(*(void***)mgr)[0x60 / 8])(mgr, old);
            arr->entries = 0;
            arr->capacity = 0;
            return;
        }
    }
    arr->capacity = (void*)cap;
}
