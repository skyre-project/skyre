// FrameTimer -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/FrameTimer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FrameTimer {
    SKD_METHOD void Update(int now);                    // sub_140ce36b0
};
