// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@)
#include "types/MemoryManager.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemMagicT.h"

namespace {
// Struct_1408401f0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408401f0_dst {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_1408401f0_dst) == 0x50, "Struct_1408401f0_dst layout");
}

namespace {
// Struct_1408401f0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408401f0_srcBytes {
    unsigned char _pad_0[0x30];
    int minRange;                          // 30  src: GUESS (medium)
    int maxRange;                          // 34  src: GUESS (medium)
    int tacticalDuration;                          // 38  src: GUESS (medium)
    int power;                          // 3C  src: GUESS (medium)
    int currentAV;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned long long effect;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408401f0_srcBytes) == 0x50, "Struct_1408401f0_srcBytes layout");
}
// name: CombatInventoryItemMagic::Clone  // src: GUESS (confidence: medium) (allocates 0x50-byte object via MemoryManager, copies source fields and vtable, returns clone or null)
// sub_1408401f0: allocate and clone a CombatInventoryItemMagic from a source item (returns null on alloc failure)
struct CII;
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItem;
struct MemoryManager;
extern "C" CombatInventoryItem* CombatInventoryItem_ctor_2cc90(void* self, const void* src);  // 14082cc90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141948200[];
extern "C" char DAT_14194bda8[];

extern "C" CombatInventoryItemMagicT* sub_1408401f0(const CII* src /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90(clone, src);  // base constructor copies the CombatInventoryItem part
    CombatInventoryItemMagicT* dst = clone;  // src: GUESS (medium)
    const Struct_1408401f0_srcBytes* srcBytes = (Struct_1408401f0_srcBytes*)src;  // src: GUESS (medium)
    // copy the vtable pointer, then the scalar fields, then restore the final vtable
    (*(void**)dst) = CombatInventoryItemMagic_vftable;
    *(int*)&dst->minRange = srcBytes->minRange;
    *(int*)&dst->maxRange = srcBytes->maxRange;
    *(int*)&dst->tacticalDuration = srcBytes->tacticalDuration;
    *(int*)&dst->power = srcBytes->power;
    *(int*)&dst->currentAV = srcBytes->currentAV;
    *(unsigned long long*)&dst->effect = srcBytes->effect;
    (*(void**)dst) = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor_vftable;
    return clone;  // src: GUESS (low)
}
