// FootIKUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/FootIKUtils.cpp, src/game/actors/FootIKUtils_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FootIKUtils {
    SKD_METHOD char ApplyFootIKErrorFeedback();         // sub_1407dd0f0
    SKD_METHOD void SetPositionUsingCastResults(const float* pos); // sub_1407dd840
};
