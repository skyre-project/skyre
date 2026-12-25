// UIObject -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/UIObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UIObject {
    SKD_METHOD unsigned int HitTest(const float* pt, void* out__p); // sub_141620110
};
