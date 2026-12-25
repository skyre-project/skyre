// name: TESForm::GetDefaultTranslation  // src: GUESS (confidence: low) (fills a vector from three global defaults, passes it with self+0x48, returns it)
// sub_1402cb730: init 3-float vector at a2 from globals, call sub_1401742a0(a1+0x48, a2), return a2.
#include "global_names.h"  // global names

namespace {
// Struct_1402cb730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb730_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb730_self) == 0x50, "Struct_1402cb730_self layout");
}
extern "C" void sub_1401742a0(void* a, void* b);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// Fills the output vector from three global default values, then passes it on with the object's +0x48 sub-object.
extern "C" void* sub_1402cb730(Struct_1402cb730_self* self /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */) {
    outVec[0] = NiPoint3_ZERO;
    outVec[1] = g_HighProcessData_ctor_float;
    outVec[2] = g_HighProcessData_ctor_float_2;
    sub_1401742a0(&self->unk48, outVec);  // src: GUESS (low)
    return outVec;  // src: GUESS (low)
}
