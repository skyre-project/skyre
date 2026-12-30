// name: fk09_ConfigureModeState  // src: GUESS (confidence: low) (sets a fixed state word at +0x48, switches on mode at +0xC to write paired fields at +0x23B0/+0x23B2)
// sub_140ea45e0: configures state fields at +0x48, +0x23B0, +0x23B2 based on mode at +0xC and tail-calls sub_140ea4520
#include <stdint.h>

namespace {
// Struct_140ea45e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea45e0_a1 {
    unsigned char _pad_0[0xC];
    unsigned int playerIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x38];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x2364];
    unsigned short colorRedGreen;             // 23B0  src: GUESS (low)
    unsigned char colorBlue;              // 23B2  src: GUESS (low)
    unsigned char _pad_23B3[0x5];
};
static_assert(sizeof(Struct_140ea45e0_a1) == 0x23B8, "Struct_140ea45e0_a1 layout");
}

extern "C" void scePad_SendStartReports(void* padState);  // 140ea4520

extern "C" void sub_140ea45e0(Struct_140ea45e0_a1* controller /* src: GUESS (medium) */) {
    if (controller) {
        uint32_t unk0C = controller->playerIndex;
        controller->unk48 = 9;
        switch (unk0C) {
        case 0:
            break;
        case 1:
            controller->colorRedGreen = 0;
            controller->colorBlue = 0x40;
            break;
        case 2:
            controller->colorRedGreen = 0x40;
            controller->colorBlue = 0;
            break;
        case 3:
            controller->colorRedGreen = 0x4000;
            controller->colorBlue = 0;
            break;
        case 4:
            controller->colorRedGreen = 0x20;
            controller->colorBlue = 0x20;
            break;
        }
        scePad_SendStartReports(controller);
    }
}
