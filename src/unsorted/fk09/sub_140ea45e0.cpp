// name: fk09_ConfigureModeState  // src: GUESS (confidence: low) (sets a fixed state word at +0x48, switches on mode at +0xC to write paired fields at +0x23B0/+0x23B2)
// sub_140ea45e0: configures state fields at +0x48, +0x23B0, +0x23B2 based on mode at +0xC and tail-calls sub_140ea4520
#include <stdint.h>

namespace {
// Struct_140ea45e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea45e0_a1 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x38];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x2364];
    unsigned short unk23B0;             // 23B0
    unsigned char unk23B2;              // 23B2
    unsigned char _pad_23B3[0x5];
};
static_assert(sizeof(Struct_140ea45e0_a1) == 0x23B8, "Struct_140ea45e0_a1 layout");
}

extern "C" void scePad_SendStartReports(void* padState);  // 140ea4520

extern "C" void sub_140ea45e0(Struct_140ea45e0_a1* controller /* src: GUESS (medium) */) {
    if (controller) {
        uint32_t unk0C = controller->unk0C;
        controller->unk48 = 9;
        switch (unk0C) {
        case 0:
            break;
        case 1:
            controller->unk23B0 = 0;
            controller->unk23B2 = 0x40;
            break;
        case 2:
            controller->unk23B0 = 0x40;
            controller->unk23B2 = 0;
            break;
        case 3:
            controller->unk23B0 = 0x4000;
            controller->unk23B2 = 0;
            break;
        case 4:
            controller->unk23B0 = 0x20;
            controller->unk23B2 = 0x20;
            break;
        }
        scePad_SendStartReports(controller);
    }
}
