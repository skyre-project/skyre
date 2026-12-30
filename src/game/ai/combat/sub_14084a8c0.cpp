// name: CombatMagicCasterArmor::BuildFactoryTable  // src: GUESS (confidence: medium) (comment says it builds the 6-slot table)
// Builds the 6-slot CombatMagicCasterArmor factory table in *a1 and returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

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
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void* extra);  // 14080d6f0: BSScatterTable::Insert
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90: CombatMagicCaster_GetSingleton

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

namespace {
__forceinline void RegSlot(unsigned int* k, unsigned long long* v, unsigned long long* x) {
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, k, v, x);
}
}

extern "C" void** sub_14084a8c0(Struct_14084a8c0_table* table /* src: GUESS (medium) */) {
    unsigned int hashKey;  // src: GUESS (medium) (hash key passed to the registry)
    unsigned long long slotPtr;  // src: GUESS (medium) (address of the table slot being registered)
    unsigned long long extraArg;  // src: GUESS (low) (unused out-parameter of RegSlot)
    hashKey = CombatMagicCasterArmor_GetObjectType_507f0(table);  // src: GUESS (low)
    table->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_82;
    slotPtr = (unsigned long long)&table->registrationCaster;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterArmor_vftable;
    hashKey = CombatInventoryItemMagicT_GetObjectType_4db40();
    table->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_83;
    slotPtr = (unsigned long long)&table->registrationMagicItem;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_14;
    hashKey = CombatInventoryItemMagicT_GetObjectType_4f490();
    table->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_84;
    slotPtr = (unsigned long long)&table->registrationShoutItem;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_15;
    hashKey = CombatInventoryItemMagicT_GetObjectType_4fd00();
    table->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_85;
    slotPtr = (unsigned long long)&table->registrationStaffItem;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_15;
    hashKey = CombatInventoryItemMagicT_GetObjectType_4e3b0();  // hash of "CombatInventoryItemMagicT", cached once
    table->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_86;
    slotPtr = (unsigned long long)&table->registrationPotionItem;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_15;
    hashKey = CombatInventoryItemMagicT_GetObjectType_4ec20();
    table->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_87;
    slotPtr = (unsigned long long)&table->registrationScrollItem;
    RegSlot(&hashKey, &slotPtr, &extraArg);
    table->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable;
    table->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject;
    table->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_2;
    table->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_3;
    table->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_4;
    table->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_vftable_AutoRegisterCombatObject_5;
    return (void**)table;  // src: GUESS (low)
}
