// name: bnet::JobShard::JobShard_1412f9660  // src: GUESS (confidence: medium) (sets up the critical section and an empty list)
#include <stdint.h>

namespace {
// Struct_1412f9660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9660_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1412f9660_a1) == 0x40, "Struct_1412f9660_a1 layout");
}
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void* sub_1412f9660(Struct_1412f9660_a1* queue /* src: GUESS (medium) */) {
    bnet_CriticalSection_ctor(queue);
    queue->unk28 = 0;
    queue->unk30 = 0;
    queue->unk38 = 0;
    return queue;
}
