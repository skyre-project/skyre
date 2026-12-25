// BSThreadEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSThreadEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSThreadEvent {
    static SKD_METHOD void InitSDM();                   // sub_140ceb2d0
    static SKD_METHOD void KillSDM();                   // sub_140ceb3d0
};
