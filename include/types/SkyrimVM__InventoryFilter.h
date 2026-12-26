// SkyrimVM__InventoryFilter -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__InventoryFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSMemStorage;  // classhdr: method type
struct SkyrimVM__InventoryFilter {
    SKD_METHOD bool Load(BSMemStorage* stream /* src: GUESS (low) */); // sub_1409e83b0
    SKD_METHOD unsigned char PassesFilter(unsigned long long* key /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1409f1430

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char filterFormIDs[0x30];       // 10  // src: GUESS (confidence: high) (AddInventoryEventFilter puts forms that are not form lists here)
    unsigned char filterFormListIDs[0x8];    // 40  // src: GUESS (confidence: high) (AddInventoryEventFilter puts form lists here)
};
static_assert(offsetof(SkyrimVM__InventoryFilter, filterFormListIDs) == 0x40, "SkyrimVM__InventoryFilter layout");
