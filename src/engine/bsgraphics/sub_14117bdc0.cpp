// name: BSGraphics_DispatchWithGlobalPair  // src: GUESS (confidence: low) (fills two out-values from a global, then virtual slot +0x1a8 on nested object; purpose unclear)
// sub_14117bdc0: fetch two values via sub_141010920 on DAT_143331f40, then virtual call slot +0x1a8 on this->obj->+0x18.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117bdc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117bdc0_unk00 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14117bdc0_unk00) == 0x20, "Struct_14117bdc0_unk00 layout");
}

namespace {
// Struct_14117bdc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117bdc0_self {
    Struct_14117bdc0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14117bdc0_self) == 0x8, "Struct_14117bdc0_self layout");
}

extern "C" char* sub_141010920(void* a, void* b);
extern "C" char DAT_143331f40[];

extern "C" long long sub_14117bdc0(Struct_14117bdc0_self* self /* src: GUESS (medium) */) {
    void* values[2];  // src: GUESS (medium) two out-values filled by sub_141010920
    sub_141010920(BSGraphics_gRenderer, values);
    char* obj = self->unk00->unk18;  // src: GUESS (medium) object held at +0x18 of self's first pointer
    return (*(long long (**)(void*, void*, void*, void*))(*(char**)obj + 0x1a8))(obj, values[0], values[1], nullptr);
}
