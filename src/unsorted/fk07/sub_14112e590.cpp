// name: hkpMoppDefaultAssembler::addJump  // src: GUESS (confidence: high) (emits jump commands 5 to 8 with the distance to the target address; addSplit uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Emits a variable-width offset opcode (5..8) when the positive delta from [self+0x20]+0x14 exceeds 0.

namespace {
struct Struct_14112e590_v2;
}

namespace {
// Struct_14112e590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e590_a1 {
    unsigned char _pad_0[0x20];
    Struct_14112e590_v2* unk20;  // 20
};
static_assert(sizeof(Struct_14112e590_a1) == 0x28, "Struct_14112e590_a1 layout");
}

namespace {
// Struct_14112e590_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e590_v2 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14112e590_v2) == 0x18, "Struct_14112e590_v2 layout");
}
extern "C" long long hkpMoppCodeGenerator_addCommand16(void* a1, char a2, short a3);  // 14112ea80
extern "C" long long hkpMoppCodeGenerator_addCommand24(void* p, char a2, int a3);  // 14112eb20
extern "C" long long hkpMoppCodeGenerator_addCommand32(void* a1, char a2, int a3);  // 14112ebf0
extern "C" long long hkpMoppCodeGenerator_addCommand8(void* self, char a2, char a3);  // 14112ecf0

extern "C" void sub_14112e590(Struct_14112e590_a1* writerState /* src: GUESS (low) */, int targetOffset /* src: GUESS (low) */) {
    Struct_14112e590_v2* unk20 = writerState->unk20;
    int offset = unk20->unk14 - targetOffset;
    if (offset > 0) {
        if (offset < 0xFF) {
            hkpMoppCodeGenerator_addCommand8(unk20, 5, offset);
        } else if (offset < 0xFFFF) {
            hkpMoppCodeGenerator_addCommand16(unk20, 6, offset);
        } else if (offset < 0xFFFFFF) {
            hkpMoppCodeGenerator_addCommand24(unk20, 7, offset);
        } else {
            hkpMoppCodeGenerator_addCommand32(unk20, 8, offset);
        }
    }
}
