// name: MovementTweenerArbiter::Reset  // src: GUESS (confidence: low) (two sub-object calls at +0x28 and +0x5C, then tail-call with +0x10 owner and +0x90 member; shape sug)
// Calls sub_140ef5b60 on this+0x28 and this+0x5C, then tail-calls sub_1411d66f0(this->[0x10], this+0x90).

namespace {
// Struct_141232830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141232830_a1 {
    unsigned char _pad_0[0x10];
    void* movementState;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char startTransform[0x34];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endTransform[0x34];          // 5C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char currentTransform[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141232830_a1) == 0x98, "Struct_141232830_a1 layout");
}
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" long long IMovementState_GetTransform(void* a, void* b);  // 1411d66f0

extern "C" long long sub_141232830(Struct_141232830_a1* transformBlock /* src: GUESS (medium) */) {
    NiTransform_MakeIdentity(&transformBlock->startTransform);
    NiTransform_MakeIdentity(&transformBlock->endTransform);
    return IMovementState_GetTransform(transformBlock->movementState, &transformBlock->currentTransform);
}
