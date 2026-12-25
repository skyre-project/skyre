// CombatInventoryItemMagicT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemMagicT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItemMagicT.cpp.
#include "types/MemoryManager.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct CombatInventoryItem;
struct MemoryManager;

namespace {
// Struct_140848900_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140848900_dst {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    long long unk48;  // 48
};
static_assert(sizeof(Struct_140848900_dst) == 0x50, "Struct_140848900_dst layout");
}

namespace {
// Struct_140848900_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140848900_src {
    unsigned char _pad_0[0x30];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140848900_src) == 0x48, "Struct_140848900_src layout");
}
// sub_14083c970: deleting-destructor wrapper (dtor, then sized free of 0x50 bytes if flag&1), returns this.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct CII_140846490;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141948200[];
extern "C" char DAT_14194e558[];
extern "C" CombatInventoryItem* CombatInventoryItem_ctor_2cc90(void* self, const void* src__p);  // 14082cc90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct CII_140848900;
extern "C" char DAT_14194f2f8[];

// sub_14083c970  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083c970: deleting-destructor wrapper (dtor, then sized free of 0x50 bytes if flag&1), returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14083c970);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140846490  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterSummon@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterSummon@@)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterSummon() {
    SKD_FN(140846490);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!copy)
        return nullptr;
    CombatInventoryItem_ctor_2cc90(copy, this);  // this: GUESS (low)
    (*(const CombatInventoryItemMagicT_vtbl**)(copy)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagic_vftable;
    copy->minRange = this->minRange;
    copy->maxRange = this->maxRange;
    copy->tacticalDuration = this->tacticalDuration;
    copy->power = this->power;
    copy->currentAV = this->currentAV;
    copy->effect = this->effect;
    (*(const CombatInventoryItemMagicT_vtbl**)(copy)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterSummon_vftable;
    return copy;  // this: GUESS (low)
}

// sub_140848900  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@)
// Copy-constructs a CombatInventoryItemMagic from a source item: allocates 0x50 bytes from the MM and copies base + fields.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterWard() {
    SKD_FN(140848900);
    CombatInventoryItemMagicT* const self_ = this;  // src: GUESS (medium) source item alias
    CombatInventoryItemMagicT* src = this;  // src: GUESS (medium) source item bytes, accessed by raw offset
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Struct_140848900_dst* dst = (Struct_140848900_dst*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) new magic item
    if (!dst)
        return 0;
    ((CombatInventoryItem*)dst)->Construct_14082cc90(src);  // src: GUESS (low)
    dst->unk00 = CombatInventoryItemMagic_vftable;
    dst->unk30 = *(int*)&src->minRange;
    dst->unk34 = *(int*)&src->maxRange;
    dst->unk38 = *(int*)&src->tacticalDuration;
    dst->unk3C = *(int*)&src->power;
    dst->unk40 = *(int*)&src->currentAV;
    dst->unk48 = (long long)self_->effect;
    dst->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterWard_vftable;
    return dst;  // src: GUESS (low)
}
