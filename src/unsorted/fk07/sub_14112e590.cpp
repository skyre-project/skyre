#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkpMoppCodeGenerator.h"
// name: hkpMoppDefaultAssembler::addJump  // src: GUESS (confidence: high) (emits jump commands 5 to 8 with the distance to the target address; addSplit uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Emits a variable-width offset opcode (5..8) when the positive delta from [self+0x20]+0x14 exceeds 0.



// hkpMoppCodeGenerator in sub_14112e590: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" long long hkpMoppCodeGenerator_addCommand16(void* a1, char opByte, short operandWord);  // 14112ea80
extern "C" long long hkpMoppCodeGenerator_addCommand24(void* p, char a2, int operand);  // 14112eb20
extern "C" long long hkpMoppCodeGenerator_addCommand32(void* self, char opcode, int operand);  // 14112ebf0
extern "C" long long hkpMoppCodeGenerator_addCommand8(void* self, char a2, char dataByte);  // 14112ecf0

extern "C" void sub_14112e590(hkpMoppDefaultAssembler* writerState /* src: GUESS (low) */, int targetOffset /* src: GUESS (low) */) {
    hkpMoppCodeGenerator* unk20 = (hkpMoppCodeGenerator*)writerState->codeGenerator;
    int offset = unk20->codeSize - targetOffset;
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
