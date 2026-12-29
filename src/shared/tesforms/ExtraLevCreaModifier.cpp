// ExtraLevCreaModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLevCreaModifier.h
#include "types/ExtraLevCreaModifier.h"
#include "types/BSExtraData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" float* DAT_142077140[];

// sub_14017cec0  name: ExtraLevCreaModifier::~ExtraLevCreaModifier  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLevCreaModifier() = default)
void* ExtraLevCreaModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017cec0);
    ExtraLevCreaModifier* self /* src: GUESS (high) */ = this;
    // Reset the vtable pointer first, then free the object only when bit 0 (delete flag) is set.
    *((void**)self) = BSExtraData_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140184a80  name: ExtraLevCreaModifier::GetMultiplier  // src: FO4_PDB (order: between 140184a50 and 140184b00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 35)
// sub_140184a80: table-indexed float lookup by signed int at +0x10 (range 0..3), default 1.0f
float ExtraLevCreaModifier::GetMultiplier() {
    SKD_FN(140184a80);
    // Index is read as a signed 32-bit field at +0x10 and widened to 64 bits.
    int64_t index = *(const int32_t*)&this->modifier;  // src: GUESS (medium)
    // Unsigned compare rejects negative indices as well as values above 3.
    if ((uint32_t)index <= 3)
        return Setting_pLevCreaModMult[index][2];
    return 1.0f;
}

// sub_140184ab0  name: ExtraLevCreaModifier::GetAllBelowForce  // src: FO4_PDB (order: between 140184a50 and 140184b00; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 38)
// Maps the type field at +0x10 (0 -> 1, 3 -> 2, 4 -> 0, default -> -1).
uint32_t ExtraLevCreaModifier::GetAllBelowForce() {
    SKD_FN(140184ab0);
    switch (*reinterpret_cast<const int32_t*>(&this->modifier)) {
    case 0:
        return 1;
    case 3:
        return 2;
    case 4:
        return 0;
    default:
        return 0xFFFFFFFFu;
    }
}

// sub_140184a50  name: ExtraLevCreaModifier::GetMultiplier  // src: FO4_PDB (ExtraLevCreaModifier::GetMultiplier, exact hash of the masked bytes, unique on both sides)
// sub_140184a50: table lookup of float setting at +0x8 for index 0..3, else 1.0f
// static
float ExtraLevCreaModifier::GetMultiplier_140184a50(int index /* src: GUESS (medium) */) {
    SKD_FN(140184a50);
    if ((unsigned int)index <= 3)
        return *(float*)((char*)((void**)Setting_pLevCreaModMult)[index] + 8);
    return 1.0f;
}
