// name: StaticInitEntry::StaticInitEntry  // src: GUESS (confidence: low) (copies a dword and a string from a2 into a1, falls back to a default empty string, returns a1)
// sub_14010c5f0: copy dword from *a2 to *a1, then init string at a1+8 from a2->str (or default), reserve 0; returns a1
#include "global_names.h"  // global names

namespace {
// Struct_14010c5f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010c5f0_a1 {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];
    unsigned char text[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010c5f0_a1) == 0x10, "Struct_14010c5f0_a1 layout");
}

namespace {
// Struct_14010c5f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010c5f0_a2 {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];
    char* text;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14010c5f0_a2) == 0x10, "Struct_14010c5f0_a2 layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_14010c5f0(Struct_14010c5f0_a1* self, Struct_14010c5f0_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk00;
    const char* v = (const char*)object->text;
    const char* d = str_Empty_19;
    if (v)
        d = v;
    BSString_Set_0d710((char*)&self->text, d, 0);
    return self;
}
