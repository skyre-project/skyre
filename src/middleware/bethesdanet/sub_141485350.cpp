// name: bnet_std::Functional::CopyableCallable::Call_141485350  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the stored function)
// sub_141485350: copy header of *a2 into local, fill 544-byte buffer, store a2[0x47], forward to sub_14147cf00(this+8, local).
#include <windows.h>

namespace {
// Struct_141485350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485350_a1 {
    unsigned char _pad_0[0x8];
    unsigned char channelHandler[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485350_a1) == 0x10, "Struct_141485350_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" void* SSPIChannelHandler_Complete(void* self, void* src);  // 14147cf00

extern "C" void* sub_141485350(Struct_141485350_a1* self /* src: GUESS (medium) */, long long* frame /* src: GUESS (medium) */) {
    struct Frame {
        long long v5[3];
        char v6[544];
        long long v7;
    } f;
    f.v5[0] = frame[0];
    f.v5[2] = frame[2];
    FixedString_FixedString_Move_60320((long long*)f.v6, frame + 3);
    f.v7 = frame[0x47];
    return SSPIChannelHandler_Complete(&self->channelHandler, f.v5);
}
