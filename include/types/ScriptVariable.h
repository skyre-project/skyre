// ScriptVariable -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ScriptVariable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct ScriptVariable {
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */); // sub_140387590
    __declspec(noinline) void* Construct_1403874b0(void* other__p); // sub_1403874b0
};
