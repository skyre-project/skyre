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
    SKD_METHOD double Eval(const void* a2, TESObjectREFR* a3, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, int a7, char a8); // sub_14032e960
    SKD_METHOD char* Construct_14032e200();             // sub_14032e200

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t unk00;                           // 00
    char infixBuffer;                        // 04  // src: GUESS (confidence: medium) (gets an opening bracket, then the input; tokens are read from here)
    unsigned char infixText[0x1FF];          // 05  // src: GUESS (confidence: medium) (the input expression is copied here, after the added bracket)
    char postfixBuffer;                      // 204  // src: GUESS (confidence: high) (InfixToPostfix writes its output here and returns its address)
    unsigned char _pad_205[0x2FF];
    int32_t operatorStackTop;                // 504  // src: GUESS (confidence: high) (starts at -1, moves up on push and down on pop of operators)
    unsigned char _pad_508[0x200];
    int32_t unk708;                          // 708
};
static_assert(offsetof(CExpression, unk708) == 0x708, "CExpression layout");
