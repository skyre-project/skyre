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
#include "types/CombatInventoryItemMagic.h"
#include "new_object.h"
struct CombatInventoryItem;
struct MemoryManager;
extern "C" char DAT_141948200[];
extern "C" char DAT_14194bda8[];

MADE_BY_WITH(CombatInventoryItem_Base, 0x30, 14082cc90, (void*), "PEAX");
namespace made {
namespace {
struct CombatInventoryItemMagic : CombatInventoryItem_Base {
    char more[0x20];

    __forceinline CombatInventoryItemMagic(::CombatInventoryItemMagic* source) : CombatInventoryItem_Base(source) {
        ::CombatInventoryItemMagic* item = (::CombatInventoryItemMagic*)this;
        *(void**)item = CombatInventoryItemMagic_vftable;
        item->minRange = source->minRange;
        item->maxRange = source->maxRange;
        item->tacticalDuration = source->tacticalDuration;
        item->power = source->power;
        item->currentAV = source->currentAV;
        item->effect = source->effect;
    }
};
}
}  // namespace made
namespace made {
namespace {
struct CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor : CombatInventoryItemMagic {
    __forceinline CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor(::CombatInventoryItemMagic* source) : CombatInventoryItemMagic(source) { *(void**)this = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor_vftable; }
};
}
}  // namespace made

extern "C" CombatInventoryItemMagicT* sub_1408401f0(const CII* src /* src: GUESS (high) */) throw(...) {
    return (CombatInventoryItemMagicT*)new made::CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor((::CombatInventoryItemMagic*)src);
}
