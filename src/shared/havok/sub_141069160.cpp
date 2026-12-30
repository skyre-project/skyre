// name: ClearAndFreeArrayPair  // src: GUESS (confidence: medium) (frees two hkArray-style buffers via allocator vtbl+0x20, zeroes sizes, sets capacity to 0x80000000 f)
// Resets two array buffers at a1 (free via MemoryManager vtbl+0x20 when capacity >= 0), then clears counts/capacities.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/Struct_141069160.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" long long sub_141069160(Struct_141069160* self /* src: GUESS (medium) */) {
    long long freeResult;  // src: GUESS (low)
    try {
        self->unk20 = 0;
        int cap1 = self->unk24;  // src: GUESS (low)
        if (cap1 >= 0)
            freeResult = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, (void*)self->unk18, 4 * (cap1 & 0x3fffffff));
        *(void**)&self->unk18 = 0;
        self->unk24 = 0x80000000u;
        self->unk10 = 0;
        int cap2 = self->childShapeCapacity;  // src: GUESS (low)
        if (cap2 >= 0)
            freeResult = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, (void*)self->childShapes, 8 * (cap2 & 0x3fffffff));
        *(void**)&self->childShapes = 0;
        self->childShapeCapacity = 0x80000000u;
    } catch (...) {
        throw;
    }
    return freeResult;  // src: GUESS (low)
}
