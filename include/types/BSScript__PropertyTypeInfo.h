// BSScript__PropertyTypeInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/BSScript__PropertyTypeInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__PropertyTypeInfo {
    SKD_METHOD void Destruct_140383dd0();               // sub_140383dd0
    SKD_METHOD long long GetGetFunction(void* handle_slot__p); // sub_1414d6740
    SKD_METHOD long long GetSetFunction(void* slot__p); // sub_1414d68c0
};
