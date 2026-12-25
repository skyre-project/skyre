// EffectItem -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/EffectItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct EffectItem {
    SKD_METHOD uint32_t GetDuration();                  // sub_140148960
    SKD_METHOD float GetMagnitude();                    // sub_1401488a0
    SKD_METHOD unsigned int GetArea();                  // sub_140148900
    SKD_METHOD char* GetScript();                       // sub_140148a20
    SKD_METHOD float GetFullDuration();                 // sub_1405d4bc0
    SKD_METHOD unsigned int InitItem(char* b);          // sub_140148660
};
