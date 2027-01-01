// BSScript__UnlinkedTypes__FunctionDebugInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__UnlinkedTypes__FunctionDebugInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__FunctionDebugInfo {
    __declspec(noinline) void Destruct_1414a8490();               // sub_1414a8490

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char objectName[0x8];           // 08  // src: FO4_PDB (confidence: high) FunctionDebugInfo::sObjectName (three strings released in the same order by both destructors, same offsets)
    unsigned char stateName[0x8];            // 10  // src: FO4_PDB (confidence: high) FunctionDebugInfo::sStateName (three strings released in the same order by both destructors, same offsets)
    unsigned char functionName[0x8];         // 18  // src: FO4_PDB (confidence: high) FunctionDebugInfo::sFunctionName (three strings released in the same order by both destructors, same offsets)
    unsigned char instructionLineNumberA[0x8]; // 20  // src: FO4_PDB (confidence: medium) (BSScript::UnlinkedTypes::FunctionDebugInfo::InstructionLineNumberA)
    int64_t unk28;                           // 28
    unsigned char _pad_30[0x8];
    uint32_t unk38;                          // 38
};
static_assert(offsetof(BSScript__UnlinkedTypes__FunctionDebugInfo, unk38) == 0x38, "BSScript__UnlinkedTypes__FunctionDebugInfo layout");
