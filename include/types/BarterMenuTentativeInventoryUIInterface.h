// BarterMenuTentativeInventoryUIInterface -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/interface/BarterMenuTentativeInventoryUIInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BarterMenuTentativeInventoryUIInterface {
    __declspec(noinline) long long Destruct_1409044c0();          // sub_1409044c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* values;                             // 00  src: GUESS (medium)
    void* valueCount;                         // 08  src: GUESS (medium)
};
static_assert(offsetof(BarterMenuTentativeInventoryUIInterface, valueCount) == 0x08, "BarterMenuTentativeInventoryUIInterface layout");
