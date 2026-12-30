// name: BSPlatform::ContentName::ContentName_141326930  // src: GUESS (confidence: low) (init a 2-string record (dword tag=3 at +0x10), assign default string to +0x18 and return the +0x28 assign result)
// sub_141326930: init a 2-string record (dword tag=3 at +0x10), assign default string to +0x18 and return the +0x28 assign result.
#include "global_names.h"  // global names

namespace {
// Struct_141326930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141326930_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141326930_a1) == 0x30, "Struct_141326930_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_141326930(Struct_141326930_a1* self /* src: GUESS (high) */) {
    self->unk10 = 3;
    self->unk00 = 0;
    self->unk08 = 0;
    BSString_Set_0d710((BSStr*)&self->unk18, str_Empty_19, 0);
    return BSString_Set_0d710((BSStr*)&self->unk28, str_Empty_19, 0);
}
