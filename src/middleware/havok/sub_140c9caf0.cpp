// name: hkAgent1nMachine_Create  // src: LE_MAP (_hkAgent1nMachine_Create, grow rv6 G1)
// sub_140c9caf0: reset counter, grow pooled array if full, allocate 0x200 node via TLS allocator and init header.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c9caf0_v5_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9caf0_v5_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c9caf0_v5_2) == 0x18, "Struct_140c9caf0_v5_2 layout");
}

namespace {
// Struct_140c9caf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9caf0_self {
    long long blocks;                    // 00  src: GUESS (medium)
    int blockCount;                          // 08  src: GUESS (medium)
    unsigned int blockCapacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9caf0_self) == 0x10, "Struct_140c9caf0_self layout");
}

namespace {
// Struct_140c9caf0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9caf0_v5 {
    unsigned int bytesUsed;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    char firstEntryType;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x2];
    char firstEntrySize;  // 13  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c9caf0_v5) == 0x18, "Struct_140c9caf0_v5 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c9caf0(Struct_140c9caf0_self* listObj /* src: GUESS (medium) */) {
    Struct_140c9caf0_self* self = listObj;
    self->blockCount = 0;
    if ((int)(self->blockCapacityAndFlags & 0x3fffffffu) < 4) {
        int newCap = 4;
        int t = 2 * (int)(self->blockCapacityAndFlags & 0x3fffffffu);
        if (t > 4)
            newCap = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)listObj, newCap, 8);
    }
    if (self->blockCount == (int)(self->blockCapacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)listObj, 8);
    ++self->blockCount;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* blockMem = obj->blockAlloc(0x200);
    Struct_140c9caf0_v5* blockRec = (Struct_140c9caf0_v5*)blockMem;
    if (blockMem)
        *(unsigned*)blockMem = 0;
    else
        blockRec = 0;
    long long result = listObj->blocks;
    *(void**)result = blockRec;
    blockRec->firstEntrySize = 0x10;
    blockRec->firstEntryType = 1;
    *(long long*)((Struct_140c9caf0_v5_2*)blockRec)->unk14 = -1LL;
    blockRec->bytesUsed = 0x10;
    return result;
}
