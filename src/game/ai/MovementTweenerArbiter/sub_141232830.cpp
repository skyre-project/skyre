// name: MovementTweenerArbiter::Reset  // src: GUESS (confidence: low) (two sub-object calls at +0x28 and +0x5C, then tail-call with +0x10 owner and +0x90 member; shape sug)
// Calls sub_140ef5b60 on this+0x28 and this+0x5C, then tail-calls sub_1411d66f0(this->[0x10], this+0x90).

namespace {
// Struct_141232830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141232830_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x34];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x34];          // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141232830_a1) == 0x98, "Struct_141232830_a1 layout");
}
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" long long IMovementState_GetTransform(void* a, void* b);  // 1411d66f0

extern "C" long long sub_141232830(Struct_141232830_a1* transformBlock /* src: GUESS (medium) */) {
    NiTransform_MakeIdentity(&transformBlock->unk28);
    NiTransform_MakeIdentity(&transformBlock->unk5C);
    return IMovementState_GetTransform(transformBlock->unk10, &transformBlock->unk90);
}
