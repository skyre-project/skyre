// BSScript__Internal__FunctionMessage -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/BSScript__Internal__FunctionMessage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMemStorage;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface;  // classhdr: method type
struct BSScript__IVirtualMachine;  // classhdr: method type
struct BSScript__Internal__FunctionMessage {
    SKD_METHOD char WriteMessage(BSMemStorage* storage /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */); // sub_1414af3b0
    SKD_METHOD bool ReadMessage(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* resolver /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (low) */, bool* flag /* src: GUESS (medium) */); // sub_1414af4d0
};
