// name: CombatMagicCasterCloak::InitAutoRegisterSlots  // src: GUESS (confidence: medium) (fills six slots with vtable pointers, registers each factory in a global map, returns the slot array)
// sub_14084acc0: constructs CombatMagicCasterCloak's six AutoRegister slots (factory + combat vtables) and registers each factory.
#include "global_names.h"  // global names

namespace {
// Struct_14084acc0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084acc0_slots {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084acc0_slots) == 0x30, "Struct_14084acc0_slots layout");
}
typedef unsigned long long u64;
struct Map;  // BSScatterTable (per known name of sub_14080d6f0)

extern "C" unsigned int CombatMagicCasterCloak_GetObjectType_508f0(void* self);  // 1408508f0
extern "C" int CombatInventoryItemMagicT_GetObjectType_4dc60(void);  // 14084dc60
extern "C" int CombatInventoryItemMagicT_GetObjectType_4f5b0(void);  // 14084f5b0
extern "C" int CombatInventoryItemMagicT_GetObjectType_4fe20(void);  // 14084fe20
extern "C" int CombatInventoryItemMagicT_GetObjectType_4e4d0(void);  // 14084e4d0
extern "C" int CombatInventoryItemMagicT_GetObjectType_4ed40(void);  // 14084ed40
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void* out);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90

extern "C" char DAT_14194c730[];
extern "C" char DAT_14194c770[];
extern "C" char DAT_14194c870[];
extern "C" char DAT_14194c970[];
extern "C" char DAT_14194ca70[];
extern "C" char DAT_14194cb70[];
extern "C" char DAT_14194ccd8[];
extern "C" char DAT_14194cdd8[];
extern "C" char DAT_14194ced8[];
extern "C" char DAT_14194cf18[];
extern "C" char DAT_14194d018[];
extern "C" char DAT_14194d138[];
extern "C" char DAT_14194d158[];
extern "C" char DAT_14194d178[];
extern "C" char DAT_14194d258[];
extern "C" char DAT_14194d278[];
extern "C" char DAT_14194d298[];

extern "C" void** sub_14084acc0(Struct_14084acc0_slots* slots /* src: GUESS (medium) */) {
    int key;  // src: GUESS (medium)
    u64 val;  // src: GUESS (medium)
    u64 tmp;  // src: GUESS (low)

    // Each slot gets its vtable pointer, then the factory is registered in the global map.
    key = CombatMagicCasterCloak_GetObjectType_508f0(slots);  // src: GUESS (low)
    slots->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_58;
    val = (u64)slots;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);
    slots->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterCloak_vftable;

    key = CombatInventoryItemMagicT_GetObjectType_4dc60();
    slots->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_59;
    val = (u64)&slots->registrationMagicItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);
    slots->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_10;

    key = CombatInventoryItemMagicT_GetObjectType_4f5b0();
    slots->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_60;
    val = (u64)&slots->registrationShoutItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);
    slots->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_11;

    key = CombatInventoryItemMagicT_GetObjectType_4fe20();
    slots->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_61;
    val = (u64)&slots->registrationStaffItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);
    slots->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_11;

    key = CombatInventoryItemMagicT_GetObjectType_4e4d0();
    slots->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_62;
    val = (u64)&slots->registrationPotionItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);
    slots->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_11;

    key = CombatInventoryItemMagicT_GetObjectType_4ed40();
    slots->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_63;
    val = (u64)&slots->registrationScrollItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &val, &tmp);

    slots->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable;
    slots->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject;
    slots->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_2;
    slots->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_3;
    slots->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_4;
    slots->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_5;
    return (void**)slots;  // src: GUESS (low)
}
