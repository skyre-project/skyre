// name: bnet::Hash::GetText  // src: GUESS (confidence: medium) (dispatches idx to bnet::Md5::Finish, picks the slot at +0x1a0 or +0x1c0, copies it into out via FixedString::FixedString, returns out)
// sub_14133e8f0: dispatches idx to sub_14133dff0, picks the slot at +0x1a0 or +0x1c0, copies it into out via sub_14133e780, returns out.
#include <stdint.h>

namespace {
// Struct_14133e8f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133e8f0_self {
    unsigned char _pad_0[0x1A0];
    void* bufferStart;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x8];
    void* bufferEnd;  // 1B0  src: GUESS (medium)
    unsigned char _pad_1B8[0x8];
    unsigned char inlineBuffer[0x8];  // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133e8f0_self) == 0x1C8, "Struct_14133e8f0_self layout");
}

extern "C" void bnet_Md5_Finish(void* self, int idx);  // 14133dff0
extern "C" void FixedString_ctor_3e780(void* out, void* src);  // 14133e780

extern "C" void* sub_14133e8f0(Struct_14133e8f0_self* self, void* out, int idx) {
    bnet_Md5_Finish(self, idx);
    void* v = self->bufferStart;
    if (self->bufferEnd == v)
        v = &self->inlineBuffer;
    FixedString_ctor_3e780(out, v);
    return out;
}
