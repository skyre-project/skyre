// name: GASAmpMarkerCtorFunction::GlobalCtor  // src: GUESS (confidence: medium) (constructor called from ActionScript: sets the result to null)
// sub_140dc6e60: calls sub_140d0cd70(*(a1+8)), then sets *(*(a1+8)) = 1.

namespace {
// Struct_140dc6e60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6e60_a1 {
    unsigned char _pad_0[0x8];
    char* resultSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc6e60_a1) == 0x10, "Struct_140dc6e60_a1 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140dc6e60(Struct_140dc6e60_a1* stateObject /* src: GUESS (high) */) {
    unsigned char* resultSlot = (unsigned char*)stateObject->resultSlot;
    GASValue_DropRefs(resultSlot);
    *resultSlot = 1;
}
