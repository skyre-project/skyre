// name: GArrayDataBase<bool, GAllocatorGH<bool, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.966; declared void GArrayDataBase<bool,GAllocatorGH<bool,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// sub_140e67eb0 -- GArray<unsigned char> capacity setter ({data at +0, capacity at +0x10}); a3 = requested count
// (rounded up to a multiple of 4); a2 unused. Global allocator: +0x58 realloc, +0x60 free, +0x50 alloc(size, &flags).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67eb0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e67eb0_a1) == 0x18, "Struct_140e67eb0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e67eb0(Struct_140e67eb0_a1* container /* src: GUESS (medium) */, void* a2, unsigned long long capacity /* src: GUESS (medium) */) {
    void* old = container->unk00;
    unsigned long long cap;
    if (capacity) {
        cap = (capacity + 3) & ~3ULL;
        void* mgr = GMemory_pGlobalHeap;
        if (old) {
            container->unk00 = ((void* (*)(void*, void*, unsigned long long))(*(void***)mgr)[0x58 / 8])(mgr, old, cap);
            container->unk10 = (void*)cap;
            return;
        }
        int flags = 2;
        container->unk00 = ((void* (*)(void*, unsigned long long, int*))(*(void***)mgr)[0x50 / 8])(mgr, cap, &flags);
    } else {
        cap = 0;
        if (old) {
            void* mgr = GMemory_pGlobalHeap;
            ((void (*)(void*, void*))(*(void***)mgr)[0x60 / 8])(mgr, old);
            container->unk00 = 0;
            container->unk10 = 0;
            return;
        }
    }
    container->unk10 = (void*)cap;
}
