// name: GArrayDataBase<GFxMeshSet::MeshSubShape>::Reserve  // src: GUESS (confidence: high) (0x14-byte items; the mesh set's shape and stroke functions grow their Shapes array with it)
// sub_140e67c30 -- GArray<T> capacity setter for 0x14-byte elements ({data at +0, capacity at +0x10}); a2 = heap owner,
// a3 = requested count (rounded up to a multiple of 4). Global allocator: +0x58 realloc, +0x60 free, +0x70 alloc(owner, size, &flags).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e67c30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e67c30_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e67c30_a1) == 0x18, "Struct_140e67c30_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e67c30(Struct_140e67c30_a1* container /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (low) */) {
    void* old = container->unk00;
    unsigned long long cap;
    if (capacity) {
        cap = (capacity + 3) & ~3ULL;
        unsigned long long bytes = 0x14 * cap;
        void* mgr = GMemory_pGlobalHeap;
        if (old) {
            container->unk00 = ((void* (*)(void*, void*, unsigned long long))(*(void***)mgr)[0x58 / 8])(mgr, old, bytes);
            container->unk10 = (void*)cap;
            return;
        }
        int flags = 2;
        container->unk00 = ((void* (*)(void*, void*, unsigned long long, int*))(*(void***)mgr)[0x70 / 8])(mgr, heapOwner, bytes, &flags);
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
