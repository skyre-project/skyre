// TESObjectUtil -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/TESObjectUtil.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESObjectUtil {
    static SKD_METHOD const char* GetObjectLabelByType(int aeType /* name src: FO4_PDB */); // sub_140275ac0
};
