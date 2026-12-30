// name: hkbCompiledExpressionSet::isNextCharacterOperand  // src: FO4_PDB (hkbCompiledExpressionSet::isNextCharacterOperand, grow rv6 G1+G3)
// sub_140b21940: returns true if byte at a3 in string-buffer a2 is a delimiter-like char not found in off_1420C25B0 (strstr check)
#include "types/hkbCompiledExpressionSet.h"
#include "types/Struct_140b21150.h"
#include "global_names.h"
extern "C" void hkString_strStr();  // 140aa5af0
extern "C" void* DAT_1420c25b0;

extern "C" bool sub_140b21940(hkbCompiledExpressionSet* a1, Struct_140b21150* expression /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    bool result = false;
    if (index <= expression->textSize - 2) {
        char c = ((char*)expression->expressionText)[index];
        char buf[2];
        buf[0] = c;
        buf[1] = 0;
        if ((((c - 0x28) & 0xFA) != 0) || c == 0x2D) {
            result = ((void* (*)(void*, char*))hkString_strStr)(hkbCompiledExpressionSet_OPERATORS, buf) == 0;
        }
    }
    return result;
}
