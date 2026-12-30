// name: BSString::BSString  // src: GUESS (confidence: medium) (zeroes header fields, substitutes default empty string for null, calls sub_14010d710 to assign, retu)
// locals: src: GUESS (confidence: medium) (named from their use)
// Initialise a BSString-style header from a const char* (or the default string) and return it.
#include "global_names.h"  // global names

namespace {
// Struct_14010c5b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010c5b0_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010c5b0_a1) == 0x10, "Struct_14010c5b0_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_14010c5b0(Struct_14010c5b0_a1* self, const char** source /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    const char* chars = *source;
    const char* text = chars ? chars : str_Empty_19;
    BSString_Set_0d710((BSStr*)self, text, 0);
    return self;
}
