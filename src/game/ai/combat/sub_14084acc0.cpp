// name: CombatMagicCasterCloak::InitAutoRegisterSlots  // src: GUESS (confidence: medium) (fills six slots with vtable pointers, registers each factory in a global map, returns the slot array)
// sub_14084acc0: constructs CombatMagicCasterCloak's six AutoRegister slots (factory + combat vtables) and registers each factory.
#include "global_names.h"  // global names
#include "creator_managers.h"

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
    auto_register::Creator* creators = (auto_register::Creator*)slots;
    creator_managers::RegisterCombatObject(creators[0], CombatMagicCasterCloak_GetObjectType_508f0(slots), AutoRegisterFactory_int_CombatObject_256_vftable_58,
                                           AutoRegisterCombatObject_CombatMagicCasterCloak_vftable);
    creator_managers::RegisterCombatObject(creators[1], CombatInventoryItemMagicT_GetObjectType_4dc60(), AutoRegisterFactory_int_CombatObject_256_vftable_59,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_10);
    creator_managers::RegisterCombatObject(creators[2], CombatInventoryItemMagicT_GetObjectType_4f5b0(), AutoRegisterFactory_int_CombatObject_256_vftable_60,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_11);
    creator_managers::RegisterCombatObject(creators[3], CombatInventoryItemMagicT_GetObjectType_4fe20(), AutoRegisterFactory_int_CombatObject_256_vftable_61,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_11);
    creator_managers::RegisterCombatObject(creators[4], CombatInventoryItemMagicT_GetObjectType_4e4d0(), AutoRegisterFactory_int_CombatObject_256_vftable_62,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_11);
    creator_managers::RegisterCombatObject(creators[5], CombatInventoryItemMagicT_GetObjectType_4ed40(), AutoRegisterFactory_int_CombatObject_256_vftable_63);
    creators[0].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable;
    creators[1].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject;
    creators[2].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_2;
    creators[3].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_3;
    creators[4].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_4;
    creators[5].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_vftable_AutoRegisterCombatObject_5;
    return (void**)slots;
}
