// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__CodeTasklet.cpp.
#include "types/BSScript__Internal__CodeTasklet.h"
struct BSScriptBitStreamCursor;
struct BSScript__ErrorLogger;
extern "C" unsigned long long BSScript_ByteCode_Argument_ReadBitStream(void* out, BSScriptBitStreamCursor* insn, unsigned int b1, unsigned int b2);  // 1414a23a0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_FormatError_9ab10(void* a1, const char* a2, int a3, void* a4, unsigned int BufferCount);  // 14149ab10
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);  // 141499d90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSScript_GetBaseTypeId(const void* v);  // 1414cb060
#pragma pack(push, 4)
namespace {

// decoded instruction operand: kind, then a (string) payload that is released for kinds 1 and 2
struct Operand {
    unsigned kind;
    void* str;
    __forceinline Operand() : kind(0), str(0) {}
    __forceinline ~Operand() {
        if (kind - 1 <= 1)
            BSFixedString_Release(&str);
    }
};

}
#pragma pack(pop)
namespace {

struct Var {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Var() : d0(0), d1(0) {}
    __forceinline ~Var() { BSScript_Variable_Cleanup(this); }
};

}

// sub_1414d26d0  name: BSScript::Internal::CodeTasklet::HandleCompareGT  // src: LE_MAP (order: between 1414d1e60 and 1414d2c90, callees or strings agree)
// BSScript CodeTasklet comparison op "greater than": decodes the three operands of the instruction (dest + two sources),
// then compares the two source values (greater-than family sibling): unequal types -> false when either is None, otherwise the error
// "Cannot compare non-identical types"; equal types -> arrays / booleans / objects cannot be ordered (script error
// reported through the VM handlers at +0x10 / +0x20), otherwise sub_1414d5f10(a1, &lhs, &rhs) < 0 is stored to dest.
void BSScript__Internal__CodeTasklet::OpGreaterThan(void* insn /* src: GUESS (medium) */) {
    SKD_FN(1414d26d0);
    Operand destOp;  // src: GUESS (medium)
    Operand rhsOp;  // src: GUESS (medium)
    Operand lhsOp;  // src: GUESS (medium)
    bool okDest = BSScript_ByteCode_Argument_ReadBitStream(&destOp, (BSScriptBitStreamCursor*)insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff;  // src: GUESS (medium)
    bool okLhs = (BSScript_ByteCode_Argument_ReadBitStream(&rhsOp, (BSScriptBitStreamCursor*)insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff) && okDest;  // src: GUESS (medium)
    bool okRhs = (BSScript_ByteCode_Argument_ReadBitStream(&lhsOp, (BSScriptBitStreamCursor*)insn, *(unsigned char*)&this->localVarBitCount, *(unsigned char*)&this->memberVarBitCount) & 0xff) && okLhs;  // src: GUESS (medium)
    Var lhsVal;  // src: GUESS (medium)
    Var rhsVal;  // src: GUESS (medium)
    if (okRhs && (this->SerializeArg((unsigned*)&rhsOp, (unsigned long long)&lhsVal) & 0xff) && (this->SerializeArg((unsigned*)&lhsOp, (unsigned long long)&rhsVal) & 0xff)) {
        const char* errMsg;  // src: GUESS (medium)
        if (rhsVal.d0 == lhsVal.d0) {
            unsigned typeId = lhsVal.d0;  // src: GUESS (medium)
            if (typeId - 0xB <= 4 || (typeId >= 0x10 && (typeId & 1) != 0)) {
                errMsg = "Arrays cannot be greater than another";
            } else {
                int cmpKind = BSScript_GetBaseTypeId(&lhsVal);  // src: GUESS (low)
                if (cmpKind == 5) {
                    errMsg = "Boolean values cannot be greater than another";
                } else if (cmpKind != 1) {
                    int cmpResult = this->CompareVariants((unsigned*)&lhsVal, (unsigned*)&rhsVal);  // src: GUESS (medium)
                    Var result;  // src: GUESS (medium)
                    result.d0 = 5;
                    result.d1 = cmpResult > 0;
                    this->AssignVariable((int*)&destOp, (unsigned long long*)&result, false, false, 0);
                    return;
                } else {
                    errMsg = "Object values cannot be greater than another";
                }
            }
        } else {
            if (!lhsVal.d0 || !rhsVal.d0) {
                Var result;  // src: GUESS (medium)
                result.d0 = 5;
                result.d1 = 0;
                this->AssignVariable((int*)&destOp, (unsigned long long*)&result, false, false, 0);
                return;
            }
            errMsg = "Cannot compare non-identical types";
        }
        char errBuf[1024];  // src: GUESS (medium)
        BSScript_FormatError_9ab10(this->stack, errMsg, 2, errBuf, 0x400);
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)this->errorLogger, errBuf, 2);
    }
}
