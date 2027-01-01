// name: CombatMagicCasterArmor::BuildFactoryTable  // src: GUESS (confidence: medium) (comment says it builds the 6-slot table)
// Builds the 6-slot CombatMagicCasterArmor factory table in *a1 and returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "creator_managers.h"

namespace {
// Struct_14084a8c0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a8c0_table {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084a8c0_table) == 0x30, "Struct_14084a8c0_table layout");
}

struct Map;

extern "C" unsigned int CombatMagicCasterArmor_GetObjectType_507f0(void* self);  // 1408507f0: CombatMagicCasterArmor_GetTypeHash
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4db40(void);  // 14084db40: CombatInventoryItemMagicT::GetTypeHash
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f490(void);  // 14084f490: CombatInventoryItemMagicT::GetTypeHash
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4fd00(void);  // 14084fd00: CombatMagicCasterArmor::GetFactoryTableHash
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e3b0(void);  // 14084e3b0: hash of "CombatInventoryItemMagicT", cached once
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ec20(void);  // 14084ec20: GetFactoryTypeHash

extern "C" char DAT_14194f9d8[];
extern "C" char DAT_14194fa18[];
extern "C" char DAT_14194fa58[];
extern "C" char DAT_14194fa98[];
extern "C" char DAT_14194fad8[];
extern "C" char DAT_14194fb18[];
extern "C" char DAT_14194fb58[];
extern "C" char DAT_14194fb98[];
extern "C" char DAT_14194fbd8[];
extern "C" char DAT_14194fc18[];
extern "C" char DAT_14194fc78[];
extern "C" char DAT_14194fcd8[];
extern "C" char DAT_14194fcf8[];
extern "C" char DAT_14194fd18[];
extern "C" char DAT_14194fd38[];
extern "C" char DAT_14194fd58[];
extern "C" char DAT_14194fd78[];


extern "C" void** sub_14084a8c0(Struct_14084a8c0_table* table /* src: GUESS (medium) */) {
    auto_register::Creator* creators = (auto_register::Creator*)table;
    creator_managers::RegisterCombatObject(creators[0], CombatMagicCasterArmor_GetObjectType_507f0(table), AutoRegisterFactory_int_CombatObject_256_vftable_82,
                                           AutoRegisterCombatObject_CombatMagicCasterArmor_vftable);
    creator_managers::RegisterCombatObject(creators[1], CombatInventoryItemMagicT_GetObjectType_4db40(), AutoRegisterFactory_int_CombatObject_256_vftable_83,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_14);
    creator_managers::RegisterCombatObject(creators[2], CombatInventoryItemMagicT_GetObjectType_4f490(), AutoRegisterFactory_int_CombatObject_256_vftable_84,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_15);
    creator_managers::RegisterCombatObject(creators[3], CombatInventoryItemMagicT_GetObjectType_4fd00(), AutoRegisterFactory_int_CombatObject_256_vftable_85,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_15);
    creator_managers::RegisterCombatObject(creators[4], CombatInventoryItemMagicT_GetObjectType_4e3b0(), AutoRegisterFactory_int_CombatObject_256_vftable_86,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_15);
    creator_managers::RegisterCombatObject(creators[5], CombatInventoryItemMagicT_GetObjectType_4ec20(), AutoRegisterFactory_int_CombatObject_256_vftable_87);
    creators[0].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable;
    creators[1].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject;
    creators[2].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_2;
    creators[3].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_3;
    creators[4].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_4;
    creators[5].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_5;
    return (void**)table;
}
