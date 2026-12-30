// name: GArray<GASValue>::GArray(const GArray&)  // src: GUESS (confidence: medium) (an empty array, room for the other's elements, then a copy of each)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d30250: zero a 3-slot vector header, reserve n elements via sub_140d36f90, then copy-construct each 0x20-byte element with sub_140d0b700.
#include "types/Struct_140d36de0.h"

namespace {
// Struct_140d30250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d30250_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140d30250_a1) == 0x18, "Struct_140d30250_a1 layout");
}

namespace {
// Struct_140d30250_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d30250_a2 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d30250_a2) == 0x10, "Struct_140d30250_a2 layout");
}
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GArrayDataBase_GASValue_Resize_36f90(Struct_140d36de0* self, void* pheapAddr, unsigned long long n);  // 140d36f90

extern "C" __int64* sub_140d30250(Struct_140d36de0* self /* src: GUESS (medium) */, Struct_140d30250_a2* object /* src: GUESS (low) */) {
    self->entries = 0;
    self->size = 0;
    self->capacity = 0;
    __int64 unk08 = object->count;
    char* unk00 = (char*)object->entries;
    if (!unk08)
        return (__int64*)self;
    GArrayDataBase_GASValue_Resize_36f90(self, self, unk08);
    char* cursor = (char*)self->entries;
    do {
        GASValue_ctor_0b700(cursor, unk00);
        unk00 += 0x20;
        cursor += 0x20;
        --unk08;
    } while (unk08);
    return (__int64*)self;
}
