// name: TranslateKeyEventToTextCode  // src: GUESS (confidence: low) (switch maps virtual-key codes arrows, Home/End, Enter, Backspace to small internal codes, else passe)
// sub_140d1edf0: maps an event key code (+0x8) or character (+0xA) to an internal key/char code
#include <stdint.h>

namespace {
// Struct_140d1edf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1edf0_a1 {
    unsigned char _pad_0[0x8];
    unsigned short keyCode;               // 08  src: GUESS (medium)
    char charCode;                         // 0A  src: GUESS (medium)
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140d1edf0_a1) == 0x10, "Struct_140d1edf0_a1 layout");
}

extern "C" unsigned int sub_140d1edf0(const Struct_140d1edf0_a1* keyEvent /* src: GUESS (medium) */) {
    unsigned int unk0A = 0;
    switch ((const int16_t)keyEvent->keyCode) {
    case 0x25:
        unk0A = 1;
        break;
    case 0x27:
        unk0A = 2;
        break;
    case 0x24:
        unk0A = 3;
        break;
    case 0x23:
        unk0A = 4;
        break;
    case 0x2D:
        unk0A = 5;
        break;
    case 0x2E:
        unk0A = 6;
        break;
    case 0x08:
        unk0A = 8;
        break;
    case 0x0D:
        unk0A = 0x0D;
        break;
    case 0x26:
        unk0A = 0x0E;
        break;
    case 0x28:
        unk0A = 0x0F;
        break;
    case 0x21:
        unk0A = 0x10;
        break;
    case 0x22:
        unk0A = 0x11;
        break;
    case 0x09:
        unk0A = 0x12;
        break;
    case 0x1B:
        unk0A = 0x13;
        break;
    default:
        if ((uint8_t)(const char)keyEvent->charCode >= 0x20u)
            unk0A = (uint8_t)(const char)keyEvent->charCode;
        break;
    }
    return unk0A;
}
