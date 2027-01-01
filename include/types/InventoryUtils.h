// InventoryUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/InventoryUtils/InventoryUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSKeyword;  // classhdr: method type
struct InventoryUtils {
    __declspec(noinline) unsigned char WornHasKeyword(BGSKeyword* keyword /* src: GUESS (medium) */); // sub_14022b6d0
};
