// name: hkpMoppDefaultAssembler::addProperty  // src: GUESS (confidence: high) (emits property commands 0x60, 0x64 or 0x68 plus property index with an 8, 16 or 32 bit value)
// sub_14112e540: range-based dispatch to 1/2/4-byte integer writers on *(rcx + 0x20)
#include "types/Struct_14112c2d0.h"
#include <stdint.h>

extern "C" long long hkpMoppCodeGenerator_addCommand16(void* a1, char opByte, short operandWord);  // 14112ea80
extern "C" long long hkpMoppCodeGenerator_addCommand32(void* self, char opcode, int operand);  // 14112ebf0
extern "C" long long hkpMoppCodeGenerator_addCommand8(void* self, char a2, char dataByte);  // 14112ecf0

extern "C" __int64 sub_14112e540(Struct_14112c2d0* object /* src: GUESS (low) */, int cmdBase /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    if (value >= 0) {
        if (value < 0x100)
            return hkpMoppCodeGenerator_addCommand8(object->codeGenerator, cmdBase + 0x60, value);
        if (value < 0x10000)
            return hkpMoppCodeGenerator_addCommand16(object->codeGenerator, cmdBase + 0x64, value);
    }
    return hkpMoppCodeGenerator_addCommand32(object->codeGenerator, cmdBase + 0x68, value);
}
