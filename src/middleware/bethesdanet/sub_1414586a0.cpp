#include "global_names.h"
// name: bnet::CustomData::Container::Container_Copy  // src: GUESS (confidence: medium) (ctor-like init; sets vptrs, copies dword +8, calls std::vector::vector/sub_141458b60 on a1+0x10, returns a1)
// sub_1414586a0: ctor-like init; sets vptrs, copies dword +8, calls sub_1414583e0/sub_141458b60 on a1+0x10, returns a1.

namespace {
// Struct_1414586a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414586a0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1414586a0_a1) == 0x30, "Struct_1414586a0_a1 layout");
}

namespace {
// Struct_1414586a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414586a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414586a0_a2) == 0x18, "Struct_1414586a0_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b1a8b8[];
extern "C" void std_vector_ctor_583e0(void* dst, void* src);  // 1414583e0
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign(void* dst, void* src);  // 141458b60

extern "C" void* sub_1414586a0(Struct_1414586a0_a1* self /* src: GUESS (medium) */, Struct_1414586a0_a2* source /* src: GUESS (medium) */) {
    try {
        self->vtbl = bnet_CustomData_Value_vftable;
        self->unk08 = source->unk08;
        self->vtbl = bnet_CustomData_Container_vftable;
        std_vector_ctor_583e0(&self->entries, &source->entries);
        self->unk28 = 0;
        bnet_FixedVector_bnet_CustomData_Entry_assign(&self->entries, &source->entries);
    } catch (...) {
        throw;
    }
    return self;
}
