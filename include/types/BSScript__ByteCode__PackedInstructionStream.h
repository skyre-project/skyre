// BSScript__ByteCode__PackedInstructionStream -- the class owns functions of the original (names from its link map / debug information); its members have the layout of Fallout 4's class.
// Declares the methods of src/engine/bsscript/BSScript__ByteCode__PackedInstructionStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__ByteCode__PackedInstructionStream {
    __declspec(noinline) void Destruct_1414a3150() noexcept;      // sub_1414a3150
    SKD_METHOD long long Adopt(void* srcBytes__p);      // sub_1414a3170
    SKD_METHOD void RemoveInstructions();               // sub_1414a39c0
    SKD_METHOD unsigned int BSScript_ByteCode_PackedInstructionStream_CountBytecodeInstructions(); // sub_1414a31d0
    SKD_METHOD uint32_t GetOffsetForInstructionNumber(uint32_t maxSteps /* src: GUESS (medium) */); // sub_1414a3270
    SKD_METHOD unsigned long long ForEachInstruction(void* apFunctor__p); // sub_1414a3410
    SKD_METHOD unsigned int GetChecksum();              // sub_1414a3750
    SKD_METHOD long long GetInstructionNumberForOffset(unsigned int targetOffset /* src: GUESS (medium) */); // sub_1414a3350
    SKD_METHOD char* PackedInstructionStream(char* b, char* c, char* d, unsigned char e, unsigned char f); // sub_1414a37a0

    // members
    uint32_t numInstructionBits;              // 00  // src: FO4_PDB (confidence: high) BSScript::ByteCode::PackedInstructionStream::uiNumInstructionBits (length of the packed code in bits: every walk over it stops here)
    uint16_t jumpTargetBitCount;              // 04  // src: FO4_PDB (confidence: high) BSScript::ByteCode::PackedInstructionStream::usJumpTargetBitCount
    uint8_t localVariableBitCount;            // 06  // src: FO4_PDB (confidence: high) BSScript::ByteCode::PackedInstructionStream::ubLocalVariableBitCount
    uint8_t memberVariableBitCount;           // 07  // src: FO4_PDB (confidence: high) BSScript::ByteCode::PackedInstructionStream::ubMemberVariableBitCount
    void* instructions;                       // 08  // src: FO4_PDB (confidence: high) BSScript::ByteCode::PackedInstructionStream::pkInstructions (the packed code, freed in RemoveInstructions)
};
static_assert(offsetof(BSScript__ByteCode__PackedInstructionStream, jumpTargetBitCount) == 0x04, "BSScript__ByteCode__PackedInstructionStream layout");
static_assert(offsetof(BSScript__ByteCode__PackedInstructionStream, localVariableBitCount) == 0x06, "BSScript__ByteCode__PackedInstructionStream layout");
static_assert(offsetof(BSScript__ByteCode__PackedInstructionStream, memberVariableBitCount) == 0x07, "BSScript__ByteCode__PackedInstructionStream layout");
static_assert(offsetof(BSScript__ByteCode__PackedInstructionStream, instructions) == 0x08, "BSScript__ByteCode__PackedInstructionStream layout");
static_assert(sizeof(BSScript__ByteCode__PackedInstructionStream) == 0x10, "BSScript__ByteCode__PackedInstructionStream layout");
