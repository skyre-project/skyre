// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@)
#include "types/MemoryManager.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemMagicT.h"

// sub_14083e1e0: allocate a 0x50-byte CombatInventoryItemMagicT clone from src (or return null on alloc failure).
struct CII;
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItem;
struct MemoryManager;
extern "C" CombatInventoryItem* CombatInventoryItem_ctor_2cc90(void* self, const void* src);  // 14082cc90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141948200[];
extern "C" char DAT_14194aef0[];

extern "C" CombatInventoryItemMagicT* sub_14083e1e0(const CII* src /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90(clone, src);  // src: GUESS (low)
    *(void**)clone = CombatInventoryItemMagic_vftable;
    *(unsigned int*)&clone->minRange = *(const unsigned*)((const char*)src + 0x30);
    *(unsigned int*)&clone->maxRange = *(const unsigned*)((const char*)src + 0x34);
    *(unsigned int*)&clone->tacticalDuration = *(const unsigned*)((const char*)src + 0x38);
    *(unsigned int*)&clone->power = *(const unsigned*)((const char*)src + 0x3C);
    *(unsigned int*)&clone->currentAV = *(const unsigned*)((const char*)src + 0x40);
    *(unsigned long long*)&clone->effect = *(const unsigned long long*)((const char*)src + 0x48);
    *(void**)clone = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate_vftable;  // final vtable overrides the initial one
    return clone;  // src: GUESS (low)
}
