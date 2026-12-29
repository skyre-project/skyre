// CExpression -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/CExpression.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct Script;  // classhdr: method type
struct ScriptLocals;  // classhdr: method type
struct CExpression {
    SKD_METHOD char* InfixToPostfix(const void* input /* src: GUESS (medium) */, unsigned* inputLen /* src: GUESS (medium) */); // sub_14032e240
    SKD_METHOD __int64 GetNextToken(void* cursor__p, char* outBuf /* src: GUESS (medium) */, unsigned* outCount /* src: GUESS (medium) */, char countEnabled /* src: GUESS (medium) */, long long* counter /* src: GUESS (medium) */); // sub_14032e580
    SKD_METHOD int GetOperator(const char* query /* src: GUESS (medium) */); // sub_14032e8e0
    SKD_METHOD double Eval(const void* exprSource /* src: GUESS (medium) */, TESObjectREFR* refObject /* src: GUESS (medium) */, TESObjectREFR* contextRef /* src: GUESS (medium) */, Script* activeScript /* src: GUESS (medium) */, ScriptLocals* localVars /* src: GUESS (medium) */, int length /* src: GUESS (medium) */, char isLenient /* src: GUESS (medium) */); // sub_14032e960
    SKD_METHOD char* Construct_14032e200();             // sub_14032e200

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t expressionError;                 // 00  // src: FO4_PDB (confidence: high) CExpression::m_ExpressionError (cleared on entry and set to the error codes in InfixToPostfix)
    char infix;                              // 04  // src: FO4_PDB (confidence: high) CExpression::m_Infix (gets the opening bracket, then the input, as in FO4)
    unsigned char infixText[0x1FF];          // 05  // src: GUESS (confidence: medium) (the input expression is copied here, after the added bracket)
    char postfix;                            // 204  // src: FO4_PDB (confidence: high) CExpression::m_Postfix (output is cleared, written and returned as in FO4)
    unsigned char _pad_205[0x2FF];
    int32_t charStackTop;                    // 504  // src: FO4_PDB (confidence: high) CExpression::m_charStack.top (set to -1, compared with 0x3F and moved on operator push and pop)
    unsigned char _pad_508[0x200];
    int32_t operandStackTop;                 // 708  // src: FO4_PDB (confidence: high) CExpression::m_operandStack.top (set to -1 together with the operator stack top at the start)
};
static_assert(offsetof(CExpression, operandStackTop) == 0x708, "CExpression layout");
