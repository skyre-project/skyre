// name: InitTimeRecord  // src: GUESS (confidence: low) (fills a 24-byte record from a source; rounds an int64 to whole 10^7 100ns FILETIME-style units; clas)
// sub_1412869a0: initializes a 24-byte time/state record from a source struct
#include <stdint.h>

namespace {
// Struct_1412869a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412869a0_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1412869a0_a1) == 0x18, "Struct_1412869a0_a1 layout");
}

namespace {
// Struct_1412869a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412869a0_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1412869a0_a2) == 0x28, "Struct_1412869a0_a2 layout");
}

extern "C" void* sub_1412869a0(Struct_1412869a0_a1* a1, const Struct_1412869a0_a2* a2) {
    uint32_t v2 = (const uint32_t)a2->unk08;
    a1->unk04 = 0;
    a1->unk00 = v2;
    a1->unk08 = (const uint64_t)a2->unk00;
    a1->unk10 = 0;

    if ((const uint8_t)a2->unk24 != 0) {
        a1->unk04 = (const uint32_t)a2->unk20;
    }
    if ((const uint8_t)a2->unk18 != 0) {
        a1->unk10 = ((const int64_t)a2->unk10 / 10000000LL) * 10000000LL;
    }
    return a1;
}
