// name: BSString_InitFromSettingDefault  // src: GUESS (confidence: low) (zeroes a2, copies a1+0x60 string or default, reserve 0, returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140110340: init string record at a2 (zero, then assign a1->+0x60 or the default string, reserve 0); returns a2
#include "global_names.h"  // global names

namespace {
// Struct_140110340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110340_a1 {
    unsigned char _pad_0[0x60];
    char* text;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140110340_a1) == 0x68, "Struct_140110340_a1 layout");
}

namespace {
// Struct_140110340_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110340_a2 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140110340_a2) == 0x10, "Struct_140110340_a2 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_140110340(Struct_140110340_a1* a1, Struct_140110340_a2* out /* src: GUESS (medium) */) {
    out->text = 0;
    out->unk08 = 0;
    const char* p = (const char*)a1->text;
    const char* text = p ? p : str_Empty_19;
    BSString_Set_0d710((BSStr*)out, text, 0);
    return out;
}
