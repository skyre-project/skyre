// name: bnet::JobShard::JobShard_141345d30  // src: GUESS (confidence: medium) (init helper, calls bnet::CriticalSection::CriticalSection(this), zeroes qwords at +0x28/+0x30/+0x38, returns this)
// sub_141345d30: init helper, calls sub_1412ed460(this), zeroes qwords at +0x28/+0x30/+0x38, returns this.
#include <stdint.h>

namespace {
// Struct_141345d30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345d30_p {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_141345d30_p) == 0x40, "Struct_141345d30_p layout");
}

extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460

extern "C" void* sub_141345d30(void* queue /* src: GUESS (low) */) {
    bnet_CriticalSection_ctor(queue);
    Struct_141345d30_p* p = (Struct_141345d30_p*)queue;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    return queue;
}
