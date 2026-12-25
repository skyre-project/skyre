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
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c9caf0_self) == 0x10, "Struct_140c9caf0_self layout");
}

namespace {
// Struct_140c9caf0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9caf0_v5 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    char unk10;  // 10
    unsigned char _pad_11[0x2];
    char unk13;  // 13
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c9caf0_v5) == 0x18, "Struct_140c9caf0_v5 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140c9caf0(Struct_140c9caf0_self* a1) {
    Struct_140c9caf0_self* self = a1;
    self->unk08 = 0;
    if ((int)(self->unk0C & 0x3fffffffu) < 4) {
        int v2 = 4;
        int t = 2 * (int)(self->unk0C & 0x3fffffffu);
        if (t > 4)
            v2 = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)a1, v2, 8);
    }
    if (self->unk08 == (int)(self->unk0C & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)a1, 8);
    ++self->unk08;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* v4 = obj->blockAlloc(0x200);
    Struct_140c9caf0_v5* v5 = (Struct_140c9caf0_v5*)v4;
    if (v4)
        *(unsigned*)v4 = 0;
    else
        v5 = 0;
    long long result = a1->unk00;
    *(void**)result = v5;
    v5->unk13 = 0x10;
    v5->unk10 = 1;
    *(long long*)((Struct_140c9caf0_v5_2*)v5)->unk14 = -1LL;
    v5->unk00 = 0x10;
    return result;
}
