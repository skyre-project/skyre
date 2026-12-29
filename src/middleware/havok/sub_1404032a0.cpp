// name: hkLocalArray<void*>::~hkLocalArray_1404032a0  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a TLS-backed bump-allocator cursor record and conditionally releases the block via vtable slot +0x20.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404032a0_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404032a0_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1404032a0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404032a0_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1404032a0_result) == 0x30, "Struct_1404032a0_result layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void* hkLifoAllocator_slowBlockFree(void*, unsigned long long, unsigned int);  // 140aa3430

struct Buf {
    char* base;
    unsigned f8;
    int fc;
    char* cur;
    int cnt;
};

namespace {
struct Reset {
    Buf* b;
    ~Reset() {
        b->base = 0;
        b->fc = 0x80000000;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1404032a0(Buf* self) {
    Reset g = {self};
    char* current = self->cur;
    if (current == self->base)
        self->f8 = 0;
    int count = self->cnt;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * count + 0x7f) & 0xffffff80;
    int size = (alignedSize + 0xf) & 0xfffffff0;
    if (alignedSize > result->stack.slabSize || current + size != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == current)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, (unsigned long long)current, size);
    else
        result->stack.cur = current;
    self->f8 = 0;
    int storageFlags = self->fc;
    if (storageFlags >= 0) {
        typedef void* (*VFn)(void*, void*, unsigned int);
        VFn fn = *(VFn*)&((Struct_1404032a0_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        result = (hkMemoryRouter*)fn(hkContainerHeapAllocator_s_alloc, self->base, (storageFlags & 0x3fffffff) * 8);
    }
    return result;
}
