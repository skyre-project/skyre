// name: bnet::Engine::GetValueOfMember760  // src: GUESS (confidence: low) (calls sub_141383040 on the part at +0x760 of the request queue object (+0x1A70), or 0 without one)
// sub_1412fc980: null-checked offset forwarder to sub_141383040
#include <stdint.h>

namespace {
// Struct_1412fc980_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc980_p {
    unsigned char _pad_0[0x760];
    unsigned char unk760[0x8];  // 760  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fc980_p) == 0x768, "Struct_1412fc980_p layout");
}

namespace {
// Struct_1412fc980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc980_a1 {
    unsigned char _pad_0[0x1A70];
    void* client;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1412fc980_a1) == 0x1A78, "Struct_1412fc980_a1 layout");
}

extern "C" uint64_t sub_141383040(void* p);

extern "C" uint64_t sub_1412fc980(Struct_1412fc980_a1* owner /* src: GUESS (low) */) {
    Struct_1412fc980_p* p = (Struct_1412fc980_p*)owner->client;
    if (p)
        return sub_141383040(&p->unk760);
    return 0;
}
