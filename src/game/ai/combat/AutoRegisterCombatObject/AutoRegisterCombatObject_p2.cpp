// AutoRegisterCombatObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AutoRegisterCombatObject.cpp.
#include "types/AutoRegisterCombatObject.h"
#include "global_names.h"  // global names
struct CombatMagicCasterRestore;
struct Opaque_14084bac0_slot;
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
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void* hidden);  // 14080d6f0
#define REG(i) do { try { BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), (int*)&factoryId, (u64*)&slot, &hidden); } catch (...) { throw; } } while (0)

// sub_14084bac0  name: AutoRegisterCombatMagicCaster::AutoRegisterCombatMagicCaster  // src: GUESS (confidence: high) (writes six vtable slots, registers each in factory map, ends with most-derived vtables)
// sub_14084bac0: constructor of the six-slot AutoRegisterCombatMagicCaster<...> object. Each slot i (a vptr at a1[i]) first
// takes the AutoRegisterFactory vtable, registers (key = per-slot factory id, value = &a1[i]) in the BSTCreateFactoryManager
// map (singleton sub_14080dc90() + 8), then switches to the AutoRegisterCombatObject vtable. The final loop installs the
// most-derived vtables for all six slots.
AutoRegisterCombatObject* AutoRegisterCombatObject::AutoRegisterCombatMagicCaster_14084bac0() {
    SKD_FN(14084bac0);
    unsigned int factoryId;  // src: GUESS (medium)
    Opaque_14084bac0_slot* slot;              // src: GUESS (medium)
    char hidden[8];          // src: GUESS (low)
    try {
    factoryId = CombatMagicCasterRestore_GetObjectType_50c70((CombatMagicCasterRestore*)this);  // src: GUESS (low)
    ((void**)this)[0] = AutoRegisterFactory_int_CombatObject_256_vftable_34;
    slot = (Opaque_14084bac0_slot*)this;
    REG(0);
    ((void**)this)[0] = AutoRegisterCombatObject_CombatMagicCasterRestore_vftable;
    factoryId = CombatInventoryItemMagicT_GetObjectType_4e050();
    ((void**)this)[1] = AutoRegisterFactory_int_CombatObject_256_vftable_35;
    slot = (Opaque_14084bac0_slot*)((void**)this + 1);
    REG(1);
    ((void**)this)[1] = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_6;
    factoryId = CombatInventoryItemMagicT_GetObjectType_4f9a0();
    ((void**)this)[2] = AutoRegisterFactory_int_CombatObject_256_vftable_36;
    slot = (Opaque_14084bac0_slot*)((void**)this + 2);
    REG(2);
    ((void**)this)[2] = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_7;
    factoryId = CombatInventoryItemMagicT_GetObjectType_50210();
    ((void**)this)[3] = AutoRegisterFactory_int_CombatObject_256_vftable_37;
    slot = (Opaque_14084bac0_slot*)((void**)this + 3);
    REG(3);
    ((void**)this)[3] = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_7;
    factoryId = CombatInventoryItemMagicT_GetObjectType_4e8c0();
    ((void**)this)[4] = AutoRegisterFactory_int_CombatObject_256_vftable_38;
    slot = (Opaque_14084bac0_slot*)((void**)this + 4);
    REG(4);
    ((void**)this)[4] = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_7;
    factoryId = CombatInventoryItemMagicT_GetObjectType_4f130();
    ((void**)this)[5] = AutoRegisterFactory_int_CombatObject_256_vftable_39;
    slot = (Opaque_14084bac0_slot*)((void**)this + 5);
    REG(5);

    ((void**)this)[0] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable;
    ((void**)this)[1] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject;
    ((void**)this)[2] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_2;
    ((void**)this)[3] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_3;
    ((void**)this)[4] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_4;
    ((void**)this)[5] = AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_vftable_AutoRegisterCombatObject_5;
    return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
