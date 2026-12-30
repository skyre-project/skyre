// name: BSPlatform::ContentName::ContentName_141326550  // src: GUESS (confidence: low) (init record at a1 (vptr-less header, 3 at +0x10) and two BSStr members at +0x18/+0x28 from "Default"; returns a1)
// sub_141326550: init record at a1 (vptr-less header, 3 at +0x10) and two BSStr members at +0x18/+0x28 from "Default"; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_141326550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141326550_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141326550_a1) == 0x38, "Struct_141326550_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_141326550(Struct_141326550_a1* self /* src: GUESS (high) */) {
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 3;
        self->unk18 = 0;
        self->unk20 = 0;
        BSString_Set_0d710((BSStr*)&self->unk18, str_Empty_19, 0);
        self->unk28 = 0;
        self->unk30 = 0;
        BSString_Set_0d710((BSStr*)&self->unk28, str_Empty_19, 0);
    } catch (...) {
        throw;
    }
    return self;
}
