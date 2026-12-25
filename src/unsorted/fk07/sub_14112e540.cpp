// name: EmitIntegerConstant  // src: GUESS (confidence: low) (range-picks 1/2/4-byte writer, opcode bases 0x60/0x64/0x68 suggest immediate emission)
// sub_14112e540: range-based dispatch to 1/2/4-byte integer writers on *(rcx + 0x20)
#include "types/Struct_14112c2d0.h"
#include <stdint.h>

extern "C" long long hkpMoppCodeGenerator_addCommand16(void* a1, char a2, short a3);  // 14112ea80
extern "C" long long hkpMoppCodeGenerator_addCommand32(void* a1, char a2, int a3);  // 14112ebf0
extern "C" long long hkpMoppCodeGenerator_addCommand8(void* self, char a2, char a3);  // 14112ecf0

extern "C" __int64 sub_14112e540(Struct_14112c2d0* object /* src: GUESS (low) */, int a2, int a3) {
    if (a3 >= 0) {
        if (a3 < 0x100)
            return hkpMoppCodeGenerator_addCommand8(object->unk20, a2 + 0x60, a3);
        if (a3 < 0x10000)
            return hkpMoppCodeGenerator_addCommand16(object->unk20, a2 + 0x64, a3);
    }
    return hkpMoppCodeGenerator_addCommand32(object->unk20, a2 + 0x68, a3);
}
