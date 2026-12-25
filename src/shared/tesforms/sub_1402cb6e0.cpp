// name: TESForm::GetTransformedOffset  // src: GUESS (confidence: low) (fills out[3] from constants, passes self+0x48 and out to a helper, returns out)
// sub_1402cb6e0: init a 3-float vector from constants, call sub_140174210(this+0x48, out), return out. (src: GUESS (low))
#include "global_names.h"  // global names

namespace {
// Struct_1402cb6e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb6e0_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb6e0_self) == 0x50, "Struct_1402cb6e0_self layout");
}
extern "C" void sub_140174210(void* a, void* b);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" void* sub_1402cb6e0(Struct_1402cb6e0_self* self /* src: GUESS (high) */, float* out /* src: GUESS (medium) */) {
    // Fill the output vector with the constant triple before the helper call.
    out[0] = NiPoint3_ZERO;
    out[1] = g_HighProcessData_ctor_float;
    out[2] = g_HighProcessData_ctor_float_2;
    sub_140174210(&self->unk48, out);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}
