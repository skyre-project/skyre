// name: GArrayPagedBase<GRasterizer::Cell, 8, 64, GAllocatorPagedLH_POD<GRasterizer::Cell, 134> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GRasterizer::Cell,8,64,GAllocatorPagedLH_POD<GRasterizer::Cell,134> >::allocatePage(unsigned __int64))
// Grow-if-needed pointer-array append: ensures capacity for index a2, stores a new 0x1000-byte block at slot a2, bumps count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e86200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e86200_self {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* pages;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e86200_self) == 0x20, "Struct_140e86200_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

typedef void* (*PFnRealloc)(void*, void*, unsigned long long);
typedef void* (*PFnAlloc)(void*, void*, unsigned int, int*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e86200(Struct_140e86200_self* container /* src: GUESS (medium) */, unsigned long long idx /* src: GUESS (low) */) {
    Struct_140e86200_self* self = container;
    unsigned long long cap = self->capacity;
    void* result;
    if (idx >= cap) {
        void* arr = self->pages;
        if (arr) {
            void* mgr = GMemory_pGlobalHeap;
            arr = (*(PFnRealloc*)(*(char**)mgr + 0x58))(mgr, arr, 8 * cap + 0x200);
        } else {
            int allocFlags = 0x86;
            void* mgr = GMemory_pGlobalHeap;
            arr = (*(PFnAlloc*)(*(char**)mgr + 0x70))(mgr, container, 0x200, &allocFlags);
        }
        self->pages = arr;
        self->capacity += 0x40;
    }
    int pageFlags = 0x86;
    GMemoryHeap* mgr2 = GMemory_pGlobalHeap;
    result = (*(PFnAlloc*)(*(char**)mgr2 + 0x70))(mgr2, container, 0x1000, &pageFlags);
    ((void**)self->pages)[idx] = result;
    self->pageCount += 1;
    return result;
}
