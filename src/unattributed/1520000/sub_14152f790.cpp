// name: ResetDualSubobjects  // src: GUESS (confidence: low) (calls the same helper twice on this+0x90 with flags 0 then 2, offsets +0x228 and +0x268; owner class)
// sub_14152f790: calls sub_141554640 twice on this+0x90 (flags 0, then 2), returns the second result.

namespace {
// Struct_14152f790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152f790_self {
    unsigned char _pad_0[0x90];
    unsigned char imageSpaceEffect[0x198];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstTexture[0x40];         // 228  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondTexture[0x8];          // 268  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14152f790_self) == 0x270, "Struct_14152f790_self layout");
}
extern "C" long long ImageSpaceEffect_SetEffectTexture(void* rcx, unsigned int edx, void* r8, int r9);  // 141554640

extern "C" long long sub_14152f790(Struct_14152f790_self* self /* src: GUESS (high) (comment says this+0x90) */) {
    ImageSpaceEffect_SetEffectTexture(&self->imageSpaceEffect, 0u, &self->firstTexture, 0);
    return ImageSpaceEffect_SetEffectTexture(&self->imageSpaceEffect, 2u, &self->secondTexture, 0);
}
