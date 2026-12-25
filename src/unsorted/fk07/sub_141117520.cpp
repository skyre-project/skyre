// name: InitPresetParameterBlock  // src: GUESS (confidence: medium) (writes default float/int/bool fields to a 0x18-byte block, then overrides them per mode value)
// sub_141117520: initializes a 0x18-byte parameter block based on a preset mode
#include <stdint.h>

namespace {
// Struct_141117520_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141117520_p {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char unk14;                // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_141117520_p) == 0x18, "Struct_141117520_p layout");
}

extern "C" void* sub_141117520(Struct_141117520_p* self, int mode) {
    Struct_141117520_p* p = self;
    p->unk00 = 0x3DCCCCCDu;
    p->unk04 = 0x3E8u;
    p->unk08 = 0xAu;
    p->unk0C = 5u;
    p->unk10 = 5u;
    p->unk14 = 1u;

    if (mode != 0) {
        if (mode == 1) {
            p->unk00 = 0x3D4CCCCDu;
            p->unk08 = 0x1Eu;
        }
    } else {
        p->unk00 = 0x3E4CCCCDu;
    }

    return self;
}
