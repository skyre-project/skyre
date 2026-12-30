// name: bnet::HttpTransport::TestAndCancel  // src: GUESS (confidence: low) (when slot 14 agrees and the flag at +0x11 was not set yet, sets it and calls slot 4)
#include <intrin.h>

namespace {
// Struct_1413dcef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dcef0_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413dcef0_a1) == 0x18, "Struct_1413dcef0_a1 layout");
}

extern "C" int sub_1413dcef0(Struct_1413dcef0_a1* self /* src: GUESS (medium) */) {
    char r = (*(char (**)(void*))(*(char**)self + 0x70))(self);
    if (r) {
        r = _InterlockedExchange8((char*)&self->isCancelled, 1);
        if (!r)
            return (*(char (**)(void*))(*(char**)self + 0x20))(self);
    }
    return r;
}
