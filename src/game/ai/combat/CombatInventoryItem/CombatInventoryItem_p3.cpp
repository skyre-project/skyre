// CombatInventoryItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItem.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItem.cpp.
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14082ce60_typeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ce60_typeEntry {
    unsigned char _pad_0[0x8];
    float minEquipTime;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14082ce60_typeEntry) == 0x10, "Struct_14082ce60_typeEntry layout");
}
extern "C" char DAT_1420b9850[];

// sub_14082ce60  name: CombatInventoryItem::GetMinEquipTime  // src: FO4_PDB (order: between 14082ce50 and 14082ce90; position, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 33)
float CombatInventoryItem::GetMinEquipTime() {
    SKD_FN(14082ce60);
    int typeIndex = ((int (*)(void*))(*(CombatInventoryItem_vtbl**)(this))->GetType)(this);  // src: GUESS (medium)
    Struct_14082ce60_typeEntry* typeEntry = (Struct_14082ce60_typeEntry*)((char**)g_CombatInventoryItem_GetMinEquipTime_data)[typeIndex];  // src: GUESS (medium)
    return typeEntry->minEquipTime;
}
