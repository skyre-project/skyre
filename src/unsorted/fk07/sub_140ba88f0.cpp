// name: fk07_AccumulateTimeAndUpdate  // src: GUESS (confidence: low) (adds float to +0x28, then calls vfunc +0x28 when flag bit 0 at +0x18 is clear)
// sub_140ba88f0: accumulates float at +0x28 and invokes vfunc +0x28 if flag bit 0 at +0x18 is clear

namespace {
// Struct_140ba88f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba88f0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char flags[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float elapsedTime;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba88f0_a1) == 0x2C, "Struct_140ba88f0_a1 layout");
}
extern "C" void sub_140ba88f0(Struct_140ba88f0_a1* stateNode /* src: GUESS (low) */, float delta /* src: GUESS (low) */) {
    if ((*(unsigned char*)&stateNode->flags & 1) == 0) {
        stateNode->elapsedTime = delta + stateNode->elapsedTime;
        (*(void (**)(void*))(*(char**)stateNode + 0x28))(stateNode);
    }
}
