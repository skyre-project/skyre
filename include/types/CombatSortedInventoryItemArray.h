// CombatSortedInventoryItemArray -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatSortedInventoryItemArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatSortedInventoryItemArray {
    SKD_METHOD void* InsertItem(void* key__p, int (**cmp)(void*, void*) /* src: GUESS (medium) */); // sub_14082ae50
};
