// name: GArrayBase<GArrayData<GRangeData<void*>>>::InsertAt  // src: GUESS (confidence: medium) (makes room, moves the later 0x18-byte ranges up and stores the new one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Insert 24-byte element at index a2 in a growable array {data, count}; returns a3[2].
#include "skd_ints.h"
#include "types/Struct_140d990a0.h"
#include <stdint.h>

namespace {
// Struct_140d94980_unk00_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d94980_unk00_h {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140d94980_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d94980_unk00_el {
    unsigned char entries[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d94980_unk00_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d94980_unk00_el_b {
    unsigned char entries[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d94980_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d94980_a3 {
    unsigned long long rangeStart;           // 00  src: GUESS (medium)
    unsigned long long rangeLength;           // 08  src: GUESS (low)
    unsigned long long rangeData;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94980_a3) == 0x18, "Struct_140d94980_a3 layout");
}

namespace {
// Struct_140d94980_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d94980_v7 {
    unsigned long long rangeStart;           // 00  src: GUESS (medium)
    unsigned long long rangeLength;           // 08  src: GUESS (low)
    unsigned long long rangeData;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94980_v7) == 0x18, "Struct_140d94980_v7 layout");
}

extern "C" void GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(Struct_140d990a0* self, unsigned long long n);  // 140d99230
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" unsigned long long sub_140d94980(Struct_140d990a0* self /* src: GUESS (medium) */, u64 insertIndex /* src: GUESS (medium) */, Struct_140d94980_a3* object /* src: GUESS (low) */) {
    GArrayData_GRangeData_GAllocatorLH_GArrayDefaultPolicy_Resize(self, (unsigned long long)self->rangeCount + 1);
    s64 unk08 = (unsigned long long)self->rangeCount;
    if (insertIndex < unk08 - 1) {
        crt_memmove((char*)&((Struct_140d94980_unk00_el*)((Struct_140d94980_unk00_h*)self->ranges)->entries)[insertIndex],
                    (char*)&((Struct_140d94980_unk00_el_b*)self->ranges)[insertIndex],
                    0x18 * (unk08 - insertIndex) - 0x18);
    }
    Struct_140d94980_v7* entry = (Struct_140d94980_v7*)&((Struct_140d94980_unk00_el_b*)self->ranges)[insertIndex];
    s64 rangeLength = object->rangeLength;
    entry->rangeStart = object->rangeStart;
    entry->rangeLength = rangeLength;
    s64 result = object->rangeData;
    entry->rangeData = result;
    return result;
}
