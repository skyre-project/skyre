// name: copyJumpCommandInfo  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.750))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_14112f080_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14112f080_unk00 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_14112f080_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112f080_dst {
    unsigned int address;                 // 00  src: GUESS (medium)
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14112f080_dst) == 0x8, "Struct_14112f080_dst layout");
}

namespace {
// Struct_14112f080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112f080_self {
    Struct_14112f080_dst* entries;        // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int entryCapacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112f080_self) == 0x10, "Struct_14112f080_self layout");
}

namespace {
// Struct_14112f080_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112f080_src {
    void* entries;                        // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14112f080_src) == 0x10, "Struct_14112f080_src layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// Appends (lo + a3, hi) pairs from src into the growable array self; returns last stored lo+a3.
extern "C" __int64 sub_14112f080(Struct_14112f080_self* dest /* src: GUESS (medium) */, Struct_14112f080_src* source /* src: GUESS (medium) */, int addressOffset /* src: GUESS (medium) */) {
    Struct_14112f080_self* self = dest;
    Struct_14112f080_src* src = source;
    int index = 0;
    __int64 offset = 0;
    __int64 result = 0;
    if (src->entryCount > 0) {
        do {
            if (self->entryCount == (self->entryCapacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)dest, 8);
            __int64 unk08 = self->entryCount;
            ++index;
            Struct_14112f080_dst* dst = &self->entries[unk08];
            self->entryCount = unk08 + 1;
            int hi = ((Struct_14112f080_unk00*)((char*)src->entries + offset))->unk04;
            int lo = *(int*)((char*)src->entries + offset);
            offset += 8;
            result = (unsigned int)(addressOffset + lo);
            dst->unk04 = hi;
            dst->address = result;
        } while (index < src->entryCount);
    }
    return result;
}
