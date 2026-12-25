// BSScript__ByteCode__PackedInstructionStream -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/BSScript__ByteCode__PackedInstructionStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__ByteCode__PackedInstructionStream {
    SKD_METHOD void Destruct_1414a3150();               // sub_1414a3150
    SKD_METHOD long long Adopt(void* srcBytes__p);      // sub_1414a3170
    SKD_METHOD void RemoveInstructions();               // sub_1414a39c0
    SKD_METHOD unsigned int BSScript_ByteCode_PackedInstructionStream_CountBytecodeInstructions(); // sub_1414a31d0
    SKD_METHOD uint32_t GetOffsetForInstructionNumber(uint32_t maxSteps /* src: GUESS (medium) */); // sub_1414a3270
    SKD_METHOD unsigned long long ForEachInstruction(void* apFunctor__p); // sub_1414a3410
    SKD_METHOD unsigned int GetChecksum();              // sub_1414a3750
    SKD_METHOD long long GetInstructionNumberForOffset(unsigned int targetOffset /* src: GUESS (medium) */); // sub_1414a3350
    SKD_METHOD char* PackedInstructionStream(char* b, char* c, char* d, unsigned char e, unsigned char f); // sub_1414a37a0
};
