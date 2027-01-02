// name: copyJumpCommandInfo  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.750))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
#include "types/_nested.h"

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

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// Appends (lo + a3, hi) pairs from src into the growable array self; returns last stored lo+a3.
extern "C" __int64 sub_14112f080(clib::hkArray* dest /* src: GUESS (medium) */, clib::hkArray* source /* src: GUESS (medium) */, int addressOffset /* src: GUESS (medium) */) {
    clib::hkArray* self = dest;
    clib::hkArray* src = source;
    int index = 0;
    __int64 offset = 0;
    __int64 result = 0;
    if (src->size > 0) {
        do {
            if (self->size == (self->capacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)dest, 8);
            __int64 unk08 = self->size;
            ++index;
            Struct_14112f080_dst* dst = &((Struct_14112f080_dst *)self->data)[unk08];
            self->size = unk08 + 1;
            int hi = ((Struct_14112f080_unk00*)((char*)src->data + offset))->unk04;
            int lo = *(int*)((char*)src->data + offset);
            offset += 8;
            result = (unsigned int)(addressOffset + lo);
            dst->unk04 = hi;
            dst->address = result;
        } while (index < src->size);
    }
    return result;
}
