// BGSEquipType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEquipType.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSEquipType.cpp.
#include "types/BGSEquipType.h"
#pragma optimize("t", on)

// sub_140146700  name: BGSEquipType::GetEquipSlot  // src: COMMONLIB (vtable slot 0x4)
BGSEquipSlot* BGSEquipType::GetEquipSlot() {
    SKD_FN(140146700);
    return this->equipSlot;
}

// sub_140146a50  name: BGSEquipType::SetEquipSlot  // src: COMMONLIB (vtable slot 0x5)
void BGSEquipType::SetEquipSlot_140146a50(unsigned long long b) {
    SKD_FN(140146a50);
    *(unsigned long long*)&this->equipSlot = b;
}

// sub_1401d7220  name: BGSEquipType::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void BGSEquipType::InitializeDataComponent() {
    SKD_FN(1401d7220);
    this->equipSlot = nullptr;
}
