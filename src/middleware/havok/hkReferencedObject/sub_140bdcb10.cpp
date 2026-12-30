// name: hkLocalArray::~hkLocalArray_140bdcb10  // src: GUESS (confidence: high) (gives the block back to the thread's hkLifoAllocator, then destroys the array part)
// sub_140bdcb10: hkArray-style free: return the stack-allocator block to the per-thread allocator, then release heap storage via the memory router.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bdcb10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdcb10_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (low)
    void* localStorage;                        // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bdcb10_a1) == 0x20, "Struct_140bdcb10_a1 layout");
}

namespace {
// Struct_140bdcb10_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdcb10_t {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bdcb10_t) == 0x30, "Struct_140bdcb10_t layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char* DAT_1420bce08[];
extern "C" void hkLifoAllocator_slowBlockFree(void* alloc, char* p, int size);  // 140aa3430

namespace {
struct Arr {
    char* data;
    unsigned size;
    unsigned cap;
    char* stk;
    int pad;
    int elems;
};
}

extern "C" void sub_140bdcb10(Struct_140bdcb10_a1* buffer /* src: GUESS (medium) */) {
    try {
        char* p = (char*)buffer->localStorage;
        if (p == (char*)buffer->entries)
            buffer->count = 0;
        int n = buffer->localCapacity;
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (0x10 * n + 0x7F) & 0xFFFFFF80;
        int rs = (sz + 0xF) & 0xFFFFFFF0;
        if (sz > t->stack.slabSize || p + rs != (char*)t->stack.cur || (char*)t->stack.firstNonLifoEnd == p)
            hkLifoAllocator_slowBlockFree(t, p, rs);
        else
            t->stack.cur = p;
        buffer->count = 0;
        int cap = buffer->capacity;
        if (cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buffer->entries, (unsigned)(cap & 0x3FFFFFFF) << 4);
        buffer->entries = 0;
        buffer->capacity = 0x80000000;
    } catch (...) { throw; }
}
