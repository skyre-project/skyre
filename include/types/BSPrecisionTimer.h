// BSPrecisionTimer -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSPrecisionTimer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPrecisionTimer {
    static SKD_METHOD int Initialize();                 // sub_140ce4380
    static SKD_METHOD long long GetTimer();             // sub_140ce43d0
};
