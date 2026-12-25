// HandleMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/HandleMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct HandleMap {
    static SKD_METHOD long long ProcessPendingRefs_Job(); // sub_1406e52d0
};
