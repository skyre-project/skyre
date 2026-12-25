// TESObjectLAND__LoadedLandData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESObjectLAND__LoadedLandData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1402b4ad0;  // classhdr: method type
struct TESObjectLAND__LoadedLandData {
    static SKD_METHOD void InitSDM();                   // sub_1402b3ce0
    static SKD_METHOD void Release(Struct_1402b4ad0* record); // sub_1402b4ad0
    static SKD_METHOD void KillSDM();                   // sub_1402b4490
};
