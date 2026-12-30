// name: ModTime::ModTime  // src: GUESS (confidence: medium) (makes the record's time from the server's time, with optional parts and ticks rounded to seconds)
// sub_1412869a0: initializes a 24-byte time/state record from a source struct
#include <stdint.h>

namespace {
// Struct_1412869a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412869a0_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned long long time;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412869a0_a1) == 0x18, "Struct_1412869a0_a1 layout");
}

namespace {
// Struct_1412869a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412869a0_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long time;           // 10  src: GUESS (medium)
    unsigned char hasTime;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1412869a0_a2) == 0x28, "Struct_1412869a0_a2 layout");
}

extern "C" void* sub_1412869a0(Struct_1412869a0_a1* target /* src: GUESS (low) */, const Struct_1412869a0_a2* source /* src: GUESS (low) */) {
    uint32_t v2 = (const uint32_t)source->unk08;
    target->unk04 = 0;
    target->unk00 = v2;
    target->unk08 = (const uint64_t)source->unk00;
    target->time = 0;

    if ((const uint8_t)source->unk24 != 0) {
        target->unk04 = (const uint32_t)source->unk20;
    }
    if ((const uint8_t)source->hasTime != 0) {
        target->time = ((const int64_t)source->time / 10000000LL) * 10000000LL;
    }
    return target;
}
