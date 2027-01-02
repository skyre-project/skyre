// BSScript__UnlinkedTypes__InstructionBuilder -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__UnlinkedTypes__InstructionBuilder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__InstructionStream;
struct BSScript__UnlinkedTypes__InstructionBuilder {
    SKD_METHOD void Destruct_1414d8fc0();               // sub_1414d8fc0
    SKD_METHOD void RevertAllArguments();               // sub_1414d92b0
    SKD_METHOD char* InstructionBuilder(void* owner__p, unsigned id /* src: GUESS (medium) */, bool allowMatch /* src: GUESS (low) */); // sub_1414d8f30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSScript__UnlinkedTypes__InstructionStream* pool;  // 00  src: GUESS (low)  // type src: FO4_PDB
    unsigned int opcode;                      // 08  src: GUESS (medium)
    bool isVarargCall;                        // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
    unsigned int unk10;                       // 10
    unsigned char _pad_14[0x4];
    void* streamOffset;                       // 18  src: GUESS (medium)
    bool unk20;                               // 20
    unsigned char _pad_21[0x7];
    unsigned char argumentArray[0x10];        // 28  src: GUESS (low)
    unsigned char argumentCount[0x1];         // 38  only its address is used: extent unknown  src: GUESS (low)
};
static_assert(offsetof(BSScript__UnlinkedTypes__InstructionBuilder, argumentCount) == 0x38, "BSScript__UnlinkedTypes__InstructionBuilder layout");
