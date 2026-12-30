// name: bnet::JsonValue::DeleteList_1414260b0  // src: GUESS (confidence: medium) (if (a1) { FixedVector::clear(a1+0x10); r = std::vector::~vector(a1+0x10); if (DAT_143356368 && DAT_143356370) r = DAT_143356370(a1); } return r)
// sub_1414260b0: if (a1) { sub_14142b8a0(a1+0x10); r = sub_14142b6d0(a1+0x10); if (DAT_143356368 && DAT_143356370) r = DAT_143356370(a1); } return r;
#include "global_names.h"  // global names

namespace {
// Struct_1414260b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414260b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414260b0_a1) == 0x18, "Struct_1414260b0_a1 layout");
}
extern "C" void FixedVector_clear_2b8a0(void*);  // 14142b8a0
extern "C" void* std_vector_dtor_2b6d0(void*);  // 14142b6d0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1414260b0(Struct_1414260b0_a1* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        try {
            FixedVector_clear_2b8a0(&self->unk10);
            result = std_vector_dtor_2b6d0(&self->unk10);
            if (g_bnet_ModDetails_dtor_pItem) {
                result = g_bnet_ModDetails_dtor_ptr;
                if (result)
                    return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
            }
        } catch (...) {
            throw;
        }
    }
    return result;
}
