// name: hkLocalArray<Record0x30>::~hkLocalArray  // src: GUESS (confidence: high) (gives the capacity * 0x30 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// sub_1401b2be0: TLS-backed buffer reset/release (cursor rewind or realloc, then vtable free).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b2be0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2be0_p {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int entryCount;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    long long blockStart;                    // 10  src: GUESS (low)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b2be0_p) == 0x20, "Struct_1401b2be0_p layout");
}

namespace {
// Struct_1401b2be0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2be0_value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1401b2be0_value) == 0x30, "Struct_1401b2be0_value layout");
}

extern "C" void hkLifoAllocator_slowBlockFree(void* a, void* b, int c);  // 140aa3430
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1401b2be0(Struct_1401b2be0_p* self /* src: GUESS (medium) */) {
    try {
        Struct_1401b2be0_p* p = self;
        __int64 blockStart = p->blockStart;
        if (blockStart == (long long)p->entries)
            p->entryCount = 0;
        int count = p->count;
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int byteSize = (0x30 * count + 0x7F) & 0xFFFFFF80;
        int size = (byteSize + 0xF) & 0xFFFFFFF0;
        if (byteSize > value->stack.slabSize || blockStart + (__int64)size != (long long)value->stack.cur || (long long)value->stack.firstNonLifoEnd == blockStart)
            hkLifoAllocator_slowBlockFree(value, (void*)blockStart, size);
        else
            *(long long*)&value->stack.cur = blockStart;
        p->entryCount = 0;
        unsigned int r = p->capacityAndFlags;
        __int64 result = r;
        if ((int)r >= 0)
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->entries, 0x30 * (r & 0x3FFFFFFF));
        p->entries = 0;
        p->capacityAndFlags = 0x80000000;
        return result;
    } catch (...) {
        throw;
    }
}
