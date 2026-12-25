// MovementNavmeshBoundsManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/MovementNavmeshBoundsManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementNavmeshBoundsManager {
    SKD_METHOD char AddOperation(void* item__p);        // sub_141212790
    SKD_METHOD unsigned RemoveAllPendingOperations();   // sub_141212860
};
