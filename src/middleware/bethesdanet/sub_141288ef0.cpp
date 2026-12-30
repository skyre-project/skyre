// name: BSPlatform::Vccs::BundlePreviewInfo::Item::Item  // src: GUESS (confidence: medium) (copies a text and two vectors, 0x40 bytes; used when a BundlePreviewInfo's list is copied)
// sub_141288ef0: init object (zero header, string from a2[0] or default, two sub-inits at +0x10/+0x28); returns self.
#include "global_names.h"  // global names

namespace {
// Struct_141288ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288ef0_self {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int textLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141288ef0_self) == 0x30, "Struct_141288ef0_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void std_vector_0x20_vector_Copy(void* self, void* src);  // 141288830
extern "C" char DAT_141b58020[];

extern "C" void* sub_141288ef0(Struct_141288ef0_self* self, void** args) {
    self->text = 0;
    self->textLength = 0;
    const char* v = args[0] ? (const char*)args[0] : str_Empty_19;
    try {
        BSString_Set_0d710((BSStr*)self, v, 0);
        std_vector_0x20_vector_Copy(&self->unk10, args + 2);
        std_vector_0x20_vector_Copy(&self->unk28, args + 5);
    } catch (...) {
        throw;
    }
    return self;
}
