// ActiveTriggers -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ActiveTriggers.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ActiveTriggers {
    static SKD_METHOD bool ContactEvent(void* self__p, unsigned* handle /* src: GUESS (medium) */); // sub_1404065b0
};
