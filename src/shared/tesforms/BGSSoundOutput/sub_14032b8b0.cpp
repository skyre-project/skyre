// name: BGSSoundOutput::DoGetReverbSendLevel  // src: COMMONLIB (vtable slot 0x8: float DoGetReverbSendLevel() const override)
// sub_14032b8b0: byte at BGSSoundOutput+0x2b scaled by the retail 0.01 constant
#include "types/BSISoundOutputModel.h"
#include "global_names.h"  // global names

namespace {
// Struct_14032b8b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032b8b0_self {
    unsigned char _pad_0[0xB];
    unsigned char reverbSendPct;  // 0B  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032b8b0_self) == 0xC, "Struct_14032b8b0_self layout");
}

extern "C" char DAT_141b5bdd0[];

// `this` is the BSISoundOutputModel subobject (secondary vtable, BGSSoundOutput + 0x20): +0xB is inside the form's `data` (+0x28)
extern "C" float sub_14032b8b0(BSISoundOutputModel* self /* src: GUESS (high) */) {
    return (float)(int)((Struct_14032b8b0_self*)self)->reverbSendPct * *(float*)kFloat_0p01_copy3;
}
