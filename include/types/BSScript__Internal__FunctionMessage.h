// BSScript__Internal__FunctionMessage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__Internal__FunctionMessage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__IFuncCallQuery;
struct BSMemStorage;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSScript__Internal__FunctionMessage {
    SKD_METHOD char WriteMessage(BSMemStorage* storage /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */); // sub_1414af3b0
    SKD_METHOD bool ReadMessage(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* resolver /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (low) */, bool* flag /* src: GUESS (medium) */); // sub_1414af4d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned int type;                        // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* stack;                              // 08  src: GUESS (medium)
    BSScript__Internal__IFuncCallQuery* funcQuery;  // 10  // src: FO4_PDB (confidence: medium) (BSScript::Internal::FunctionMessage::pFuncQuery)  // type src: FO4_PDB
};
static_assert(offsetof(BSScript__Internal__FunctionMessage, funcQuery) == 0x10, "BSScript__Internal__FunctionMessage layout");
