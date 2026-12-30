// name: GFx_StageFuncStub  // src: GUESS (confidence: medium) (sets the result to undefined, for functions that are not there)
// sub_140dafc80: call sub_140d0cd70(p) with p = *(a1+8), then zero *p.

namespace {
// Struct_140dafc80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dafc80_a1 {
    unsigned char _pad_0[0x8];
    char* result;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dafc80_a1) == 0x10, "Struct_140dafc80_a1 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140dafc80(Struct_140dafc80_a1* resultHolder /* src: GUESS (medium) */) {
    unsigned char* p = (unsigned char*)resultHolder->result;
    GASValue_DropRefs(p);
    *p = 0;
}
