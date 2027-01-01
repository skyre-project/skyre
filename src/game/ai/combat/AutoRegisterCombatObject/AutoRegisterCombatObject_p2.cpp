// AutoRegisterCombatObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AutoRegisterCombatObject.cpp.
#include "types/AutoRegisterCombatObject.h"
#include "global_names.h"  // global names
#include "creator_managers.h"
struct CombatMagicCasterRestore;
struct Map;
typedef unsigned long long u64;
extern "C" char DAT_141949800[];
extern "C" char DAT_141949880[];
extern "C" char DAT_141949900[];
extern "C" char DAT_141949980[];
extern "C" char DAT_141949a00[];
extern "C" char DAT_141949ae0[];
extern "C" char DAT_141949840[];
extern "C" char DAT_1419498c0[];
extern "C" char DAT_141949940[];
extern "C" char DAT_1419499c0[];
extern "C" char DAT_141949a40[];
extern "C" char DAT_141949b60[];
extern "C" char DAT_141949b80[];
extern "C" char DAT_141949ba0[];
extern "C" char DAT_141949bc0[];
extern "C" char DAT_141949be0[];
extern "C" char DAT_141949c00[];
extern "C" unsigned int CombatMagicCasterRestore_GetObjectType_50c70(CombatMagicCasterRestore* p);  // 140850c70
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e050(void);  // 14084e050
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f9a0(void);  // 14084f9a0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_50210(void);  // 140850210
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e8c0(void);  // 14084e8c0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f130(void);  // 14084f130

// sub_14084bac0  name: AutoRegisterCombatMagicCaster::AutoRegisterCombatMagicCaster  // src: GUESS (confidence: high) (writes six vtable slots, registers each in factory map, ends with most-derived vtables)
// sub_14084bac0: constructor of the six-slot AutoRegisterCombatMagicCaster<...> object. Each slot i (a vptr at a1[i]) first
// takes the AutoRegisterFactory vtable, registers (key = per-slot factory id, value = &a1[i]) in the BSTCreateFactoryManager
// map (singleton sub_14080dc90() + 8), then switches to the AutoRegisterCombatObject vtable. The final loop installs the
// most-derived vtables for all six slots.
AutoRegisterCombatObject* AutoRegisterCombatObject::AutoRegisterCombatMagicCaster_14084bac0() {
    SKD_FN(14084bac0);
    auto_register::Creator* creators = (auto_register::Creator*)this;
    creator_managers::RegisterCombatObject(creators[0], CombatMagicCasterRestore_GetObjectType_50c70((CombatMagicCasterRestore*)this), AutoRegisterFactory_int_CombatObject_256_vftable_34,
                                           AutoRegisterCombatObject_CombatMagicCasterRestore_vftable);
    creator_managers::RegisterCombatObject(creators[1], CombatInventoryItemMagicT_GetObjectType_4e050(), AutoRegisterFactory_int_CombatObject_256_vftable_35,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_6);
    creator_managers::RegisterCombatObject(creators[2], CombatInventoryItemMagicT_GetObjectType_4f9a0(), AutoRegisterFactory_int_CombatObject_256_vftable_36,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_7);
    creator_managers::RegisterCombatObject(creators[3], CombatInventoryItemMagicT_GetObjectType_50210(), AutoRegisterFactory_int_CombatObject_256_vftable_37,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_7);
    creator_managers::RegisterCombatObject(creators[4], CombatInventoryItemMagicT_GetObjectType_4e8c0(), AutoRegisterFactory_int_CombatObject_256_vftable_38,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_7);
    creator_managers::RegisterCombatObject(creators[5], CombatInventoryItemMagicT_GetObjectType_4f130(), AutoRegisterFactory_int_CombatObject_256_vftable_39);
    creators[0].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable;
    creators[1].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject;
    creators[2].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_2;
    creators[3].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_3;
    creators[4].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_4;
    creators[5].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_5;
    return this;
}
