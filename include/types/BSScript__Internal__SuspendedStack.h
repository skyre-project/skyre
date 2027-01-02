// BSScript__Internal__SuspendedStack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__SuspendedStack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__IFuncCallQuery;
struct SkyrimScript__Store;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSScript__Internal__SuspendedStack {
    SKD_METHOD __int64 ReadStack(SkyrimScript__Store* reader /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */); // sub_1414af7a0
    SKD_METHOD void Destruct_1414c7a60();               // sub_1414c7a60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* stack;                             // 00  // src: FO4_PDB (confidence: medium) SuspendedStack::pStack (first of the two members, paired with the function call query)
    BSScript__Internal__IFuncCallQuery* funcCallQuery;  // 08  // src: FO4_PDB (confidence: medium) (BSScript::Internal::SuspendedStack::pFuncCallQuery)  // type src: FO4_PDB
};
static_assert(offsetof(BSScript__Internal__SuspendedStack, funcCallQuery) == 0x8, "BSScript__Internal__SuspendedStack layout");
