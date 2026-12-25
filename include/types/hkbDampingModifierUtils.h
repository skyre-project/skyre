// hkbDampingModifierUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkbDampingModifierUtils/hkbDampingModifierUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkbDampingModifier;  // classhdr: method type
struct hkbDampingModifierUtils {
    static SKD_METHOD void modifyInternal(hkbDampingModifier* self /* src: GUESS (low) */); // sub_140b277c0
};
