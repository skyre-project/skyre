// name: bnet_std::Functional::Callable::CloneOwned_14140a0e0  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14140a0e0: allocate 0x18-byte object (vtbl, +8 dword from a1, +0x10 qword from a1), store {obj, sub_141408c70} into a2, return a2.
#include "global_names.h"  // global names

namespace {
// Struct_14140a0e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a0e0_v4 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* intValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a0e0_v4) == 0x18, "Struct_14140a0e0_v4 layout");
}

namespace {
// Struct_14140a0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* intValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a0e0_a1) == 0x18, "Struct_14140a0e0_a1 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10648[];
extern "C" void* bnet_DeleteObject_08c70(void* self);  // 141408c70

extern "C" void** sub_14140a0e0(Struct_14140a0e0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        Struct_14140a0e0_v4* memory = (Struct_14140a0e0_v4*)g_bnet_ModDetails_dtor_pItem(0x18);
        *(void**)memory = bnet_CustomData_Value_vftable;
        memory->valueType = self->valueType;
        *(void**)memory = bnet_CustomData_Int64Value_vftable;
        memory->intValue = self->intValue;
        *out = memory;
        out[1] = (void*)bnet_DeleteObject_08c70;
        return out;
    } catch (...) {
        throw;
    }
}
