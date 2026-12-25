// ItemCardUpdater -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ItemCardUpdater.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct InventoryEntryData;  // classhdr: method type
struct ItemCardUpdater {
    static SKD_METHOD float GetItemCharge(InventoryEntryData* self /* src: GUESS (medium) */, char forceAlt /* src: GUESS (low) */); // sub_140946fe0
};
