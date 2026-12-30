// name: hkpMoppDefaultAssembler::addJumpChunk  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpMoppDefaultAssembler::addJumpChunk(int))
// sub_14112e350: forwards this->[+0x20], 0x70, a2 to sub_14112ebf0 and returns 5.
#include "types/hkpMoppDefaultAssembler.h"
extern "C" void hkpMoppCodeGenerator_addCommand32(void*, unsigned int, unsigned int);  // 14112ebf0

extern "C" int sub_14112e350(hkpMoppDefaultAssembler* assembler /* src: GUESS (medium) */, unsigned int operand /* src: GUESS (medium) */) {
    hkpMoppCodeGenerator_addCommand32(assembler->codeGenerator, 0x70, operand);
    return 5;
}
