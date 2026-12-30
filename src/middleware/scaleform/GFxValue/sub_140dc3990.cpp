// name: GFx_SelectionFuncStub  // src: GUESS (confidence: medium) (sets the result to undefined, for functions that are not there)
// sub_140dc3990: call sub_140d0cd70(*(a1+8)) then clear the byte at that pointer; returns AL from the call.

namespace {
// Struct_140dc3990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3990_a1 {
    unsigned char _pad_0[0x8];
    char* result;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3990_a1) == 0x10, "Struct_140dc3990_a1 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" char sub_140dc3990(Struct_140dc3990_a1* fnCall /* src: GUESS (medium) */) {
    unsigned char* unk08 = (unsigned char*)fnCall->result;
    char result;
    GASValue_DropRefs(unk08);
    *unk08 = 0;
    return result;
}
