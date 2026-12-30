#include "global_names.h"
// name: bnet::CustomData::ObjectValue::ObjectValue_Copy  // src: GUESS (confidence: medium) (ctor -- sets vtables, copies dword +8, inits sub-object at +0x10 via two retail routines, returns this)
// sub_1414585a0: ctor -- sets vtables, copies dword +8, inits sub-object at +0x10 via two retail routines, returns this.

namespace {
// Struct_1414585a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414585a0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char bytes[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1414585a0_a1) == 0x20, "Struct_1414585a0_a1 layout");
}

namespace {
// Struct_1414585a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414585a0_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char bytes[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414585a0_a2) == 0x18, "Struct_1414585a0_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b1a888[];
extern "C" void std_vector_ctor_58310(void* dst, void* src);  // 141458310
extern "C" void bnet_FixedVector_unsigned_char_assign(void* dst, void* src);  // 1414588c0

extern "C" long long sub_1414585a0(Struct_1414585a0_a1* self /* src: GUESS (medium) */, Struct_1414585a0_a2* source /* src: GUESS (medium) */) {
    try {
        self->vtbl = bnet_CustomData_Value_vftable;
        self->unk08 = source->unk08;
        self->vtbl = DAT_141b1a888;
        std_vector_ctor_58310(&self->bytes, &source->bytes);
        self->unk18 = 0;
        bnet_FixedVector_unsigned_char_assign(&self->bytes, &source->bytes);
    } catch (...) {
        throw;
    }
    return (long long)self;
}
