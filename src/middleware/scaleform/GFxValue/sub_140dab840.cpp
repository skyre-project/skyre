// name: GFx_BitmapDataFuncStub  // src: GUESS (confidence: medium) (sets the result to undefined, for functions that are not there; the library has the same stub for several classes)
// sub_140dab840: call sub_140d0cd70 on *(a1+8), then clear that byte; returns callee's al.
#include <windows.h>

namespace {
// Struct_140dab840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab840_a1 {
    unsigned char _pad_0[0x8];
    char* result;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab840_a1) == 0x10, "Struct_140dab840_a1 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140dab840(Struct_140dab840_a1* fnCall /* src: GUESS (medium) */) {
    char result;
    unsigned char* unk08 = (unsigned char*)fnCall->result;
    GASValue_DropRefs(unk08);
    *unk08 = 0;
    return result;
}
