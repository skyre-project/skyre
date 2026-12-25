// UIComponent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/UIComponent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UIComponent {
    SKD_METHOD unsigned int HitTest(const float* pt, void* out__p); // sub_141620b10
};
