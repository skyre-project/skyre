// name: GArrayDataBase<bool, GAllocatorGH<bool, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.966; declared void GArrayDataBase<bool,GAllocatorGH<bool,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e67eb0 -- GArray<unsigned char> capacity setter ({data at +0, capacity at +0x10}); a3 = requested count
// (rounded up to a multiple of 4); a2 unused. Global allocator: +0x58 realloc, +0x60 free, +0x50 alloc(size, &flags).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67eb0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e67eb0_a1) == 0x18, "Struct_140e67eb0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e67eb0(Struct_140e67eb0_a1* container /* src: GUESS (medium) */, void* a2, unsigned long long capacity /* src: GUESS (medium) */) {
    void* old = container->entries;
    unsigned long long cap;
    if (capacity) {
        cap = (capacity + 3) & ~3ULL;
        void* mgr = GMemory_pGlobalHeap;
        if (old) {
            container->entries = ((void* (*)(void*, void*, unsigned long long))(*(void***)mgr)[0x58 / 8])(mgr, old, cap);
            container->capacity = (void*)cap;
            return;
        }
        int flags = 2;
        container->entries = ((void* (*)(void*, unsigned long long, int*))(*(void***)mgr)[0x50 / 8])(mgr, cap, &flags);
    } else {
        cap = 0;
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            ((void (*)(void*, void*))(*(void***)mgr)[0x60 / 8])(mgr, old);
            container->entries = 0;
            container->capacity = 0;
            return;
        }
    }
    container->capacity = (void*)cap;
}
