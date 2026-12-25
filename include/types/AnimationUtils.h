// AnimationUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/AnimationUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkRefObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct AnimationUtils {
    static SKD_METHOD bhkRefObject* GetClosestBody(BSFadeNode* self, void* a__p, unsigned char b); // sub_1402f72f0
};
