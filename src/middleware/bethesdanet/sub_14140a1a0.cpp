// name: bnet_std::Functional::Callable::CloneOwned_14140a1a0  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14140a1a0: allocate 0x18-byte object (vtable, dword@8, qword@0x10 copied from a1), store ptr+fnptr into a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140a1a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a1a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long uintValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a1a0_a1) == 0x18, "Struct_14140a1a0_a1 layout");
}

namespace {
// Struct_14140a1a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a1a0_v4 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long uintValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a1a0_v4) == 0x18, "Struct_14140a1a0_v4 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];
extern "C" void* bnet_DeleteObject_08cb0(void* p);  // 141408cb0

extern "C" long long* sub_14140a1a0(Struct_14140a1a0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        Struct_14140a1a0_v4* memory = (Struct_14140a1a0_v4*)g_bnet_ModDetails_dtor_pItem(0x18);
        *(void* volatile*)memory = bnet_CustomData_Value_vftable;
        memory->valueType = self->valueType;
        *(void* volatile*)memory = bnet_CustomData_UInt64Value_vftable;
        memory->uintValue = self->uintValue;
        *out = (long long)memory;
        out[1] = (long long)bnet_DeleteObject_08cb0;
        return out;
    } catch (...) {
        throw;
    }
}
