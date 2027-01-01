// creator_managers.h -- the factory managers of the game that auto_register_creator.h registers creators in. Names of the types from
// the vtables of their creators (src: EXE).
#pragma once
#include "auto_register_creator.h"
#include "skd.h"
#include "global_names.h"

extern "C" char DAT_14207e308[];
extern "C" void BSTScatterTable_Insert_25110(void* map, const void* key, void* creator, void* result) throw(...);  // 140325110
extern "C" void sub_1403253b0(void* map);
extern "C" char DAT_14207e3d8[];
extern "C" void BSScrapHashMap_u32_u64_Insert(void* map, const void* key, void* creator, void* result) throw(...);  // 14032c680
extern "C" void sub_14032aa70(void* map);
extern "C" char DAT_14207e584[];
extern "C" void BSTScatterTable_Insert_8e860(void* map, const void* key, void* creator, void* result) throw(...);  // 14098e860
extern "C" void BSTScatterTable_Clear(void* map);  // 1403839b0
extern "C" char DAT_1420b02f0[];
extern "C" void BSTStaticHashMap_unsigned_long_long_void_Insert(void* map, const void* key, void* creator, void* result) throw(...);  // 1404229c0
extern "C" void sub_140422b80(void* map);
extern "C" char DAT_1420b0f10[];
extern "C" void BSTScatterTable_Insert_502c0(void* map, const void* key, void* creator, void* result) throw(...);  // 1404502c0
extern "C" void BSTHashMap_Clear_4d210(void* map);  // 14044d210
extern "C" char DAT_1420b10b8[];
extern "C" void SKD_BY_ADDRESS(14045c9f0)(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14045cbf0(void* map);
extern "C" char DAT_1420b32ac[];
extern "C" void BSTHashMap_u32_u64_insert_or_assign_e05d0(void* map, const void* key, void* creator, void* result) throw(...);  // 1404e05d0
extern "C" void PathingFactoryManager_ClearCreatorTable(void* map);  // 1404e0780
extern "C" char DAT_1420b32b0[];
extern "C" void BSScatterTable_Insert_e1da0(void* map, const void* key, void* creator, void* result) throw(...);  // 1404e1da0
extern "C" void BSTHashMap_Clear_e1f50(void* map);  // 1404e1f50
extern "C" char DAT_1420b32b4[];
extern "C" void BSTScatterTable_Insert_e2a80(void* map, const void* key, void* creator, void* result) throw(...);  // 1404e2a80
extern "C" void sub_1404e2c30(void* map);
extern "C" char DAT_1420b32b8[];
extern "C" void BSTScatterTable_int_InsertOrAssign(void* map, const void* key, void* creator, void* result) throw(...);  // 1404e33a0
extern "C" void sub_1404e3550(void* map);
extern "C" char DAT_1420b32e4[];
extern "C" void BSTScatterTable_Insert_f34a0(void* map, const void* key, void* creator, void* result) throw(...);  // 1404f34a0
extern "C" void sub_1404f3790(void* map);
extern "C" char DAT_1420b7150[];
extern "C" void BSTScatterTable_Insert_3db30(void* map, const void* key, void* creator, void* result) throw(...);  // 14073db30
extern "C" void ClearEntries_3dce0(void* map);  // 14073dce0
extern "C" char DAT_1420b80b0[];
extern "C" void BSTHashMap_Insert_d54e0(void* map, const void* key, void* creator, void* result) throw(...);  // 1411d54e0
extern "C" void sub_14079a410(void* map);
extern "C" char DAT_1420b80b4[];
extern "C" void BSTScatterTable_InsertOrAssign_a3560(void* map, const void* key, void* creator, void* result) throw(...);  // 1407a3560
extern "C" void sub_14079a380(void* map);
extern "C" char DAT_1420b8288[];
extern "C" void BSTScrapHashMap_Insert_dc470(void* map, const void* key, void* creator, void* result) throw(...);  // 1411dc470
extern "C" void sub_1407ac990(void* map);
extern "C" char DAT_1420b96b0[];
extern "C" void BSScatterTable_Insert_0d6f0(void* map, const void* key, void* creator, void* result) throw(...);  // 14080d6f0
extern "C" void sub_14080d8e0(void* map);
extern "C" char DAT_1420cc30c[];
extern "C" void SKD_BY_ADDRESS(140cd6440)(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void BSAudio_ClearEntryArray(void* map);  // 140cd2660
extern "C" char DAT_1420b10ac[];
extern "C" void sub_140456e90(void* map);
extern "C" char DAT_1420b8ae8[];
extern "C" void BSTHashMap_Clear_c80b0(void* map);  // 1407c80b0
extern "C" char DAT_1420c5a30[];
extern "C" void sub_140bc3a70(void* map);
extern "C" void BSTHashMap_Insert_d5ab0(void* map, const void* key, void* creator, void* result) throw(...);  // 140bd5ab0
extern "C" char DAT_1420b80b8[];
extern "C" void sub_14079a2f0(void* map);
extern "C" void BSTScatterTable_Insert_a6be0(void* map, const void* key, void* creator, void* result) throw(...);  // 1407a6be0
extern "C" char DAT_1420b8048[];
extern "C" void sub_140792d50(void* map);
extern "C" void HashTable_Insert(void* map, const void* key, void* creator, void* result) throw(...);  // 140792b90
extern "C" void MovementAgent_RegisterSaveType(char number, const void* name) throw(...);  // 141220170
extern "C" void MovementArbiter_RegisterSaveType(char number, const void* name) throw(...);  // 141220970
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();  // 14080dc90: the manager of CombatObjects

extern "C" char DAT_1420b0f08[], DAT_1420d45e0[], DAT_1420d45e4[], DAT_1420b10a8[];
extern "C" void SKD_BY_ADDRESS(140449590)(void* map);
extern "C" void SKD_BY_ADDRESS(141220410)(void* map);
extern "C" void SKD_BY_ADDRESS(141220c10)(void* map);
extern "C" void SKD_BY_ADDRESS(140456e00)(void* map);

namespace creator_managers {

// BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BGSMusicTrackFormWrapper_GetSingleton_static_data, sub_1403253b0, BSTScatterTable_Insert_25110>> MusicTracks;
// BSTCreateFactoryManager<unsigned int, BGSSoundDescriptor, 8>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BGSSoundDescriptorForm_GetStaticTable_static_data, sub_14032aa70, BSScrapHashMap_u32_u64_Insert>> SoundDescriptors;
// BSTCreateFactoryManager<BSFixedString, IUIMessageData, 16>
typedef auto_register::Manager<auto_register::StaticHashMap<0x180, MenuManager_FindOrCreateMenuRecord_static_data, BSTScatterTable_Clear, BSTScatterTable_Insert_8e860>> UIMessageData;
// BSTCreateFactoryManager<BSFixedString, BShkNonTransformController, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, CreateFactoryInstanceFromRecord_static_data, sub_140422b80, BSTStaticHashMap_unsigned_long_long_void_Insert>> NonTransformControllers;
// BSTCreateFactoryManager<BSFixedString, IPackageData, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data, BSTHashMap_Clear_4d210, BSTScatterTable_Insert_502c0>> PackageData;
// BSTCreateFactoryManager<BSFixedString, IProcedure, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, BGSProcedurePatrol_InitSDM_static_data, sub_14045cbf0, SKD_BY_ADDRESS(14045c9f0)>> Procedures;
// BSTSmartPointerPathingFactoryManager<BSPathingCell, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data, PathingFactoryManager_ClearCreatorTable, BSTHashMap_u32_u64_insert_or_assign_e05d0>> PathingCells;
// BSTSmartPointerPathingFactoryManager<BSPathingDoor, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveKeyedHandler_static_data, BSTHashMap_Clear_e1f50, BSScatterTable_Insert_e1da0>> PathingDoors;
// BSTSmartPointerPathingFactoryManager<BSPathingLockData, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveIdKeyedRef_static_data, sub_1404e2c30, BSTScatterTable_Insert_e2a80>> PathingLockData;
// BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data, sub_1404e3550, BSTScatterTable_int_InsertOrAssign>> PathingRequests;
// the casts to BSPathingRequest, by class number
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, BSPathing_BuildPath_static_data, sub_1404f3790, BSTScatterTable_Insert_f34a0>> DerivedPathingTypes;
// BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD, RefrInteraction, 1>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, RefrInteraction_LoadGame_static_data, ClearEntries_3dce0, BSTScatterTable_Insert_3db30>> RefrInteractions;
// BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, MovementControllerAI_LoadSet_static_data, sub_14079a410, BSTHashMap_Insert_d54e0>> MovementArbiters;
// BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, MovementControllerAI_LoadSet_static_data_2, sub_14079a380, BSTScatterTable_InsertOrAssign_a3560>> MovementAgents;
// BSTSmartPointerPathingFactoryManager<BSPathingSolution, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveFactoryObjectRef_static_data, sub_1407ac990, BSTScrapHashMap_Insert_dc470>> PathingSolutions;
// BSTCreateFactoryManager<unsigned int, CombatObject, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data, sub_14080d8e0, BSScatterTable_Insert_0d6f0>> CombatObjects;
// BSTCreateFactoryManager<BSFixedStringCI, BSIAudio, 4>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BSXAudio2Audio_InitSDM_static_data, BSAudio_ClearEntryArray, SKD_BY_ADDRESS(140cd6440)>> AudioImplementations;
// BSTCreateFactoryManager<BSFixedString, IProcedureTreeItem, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, BSTCreateFactoryManager_Create_static_data, sub_140456e90, nullptr>> ProcedureTreeItems;
// 256 creators by BSFixedString, used by BSResource::EntryDB; src: GUESS (confidence: low)
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, GetStaticTableInstance_static_data, BSTHashMap_Clear_c80b0, nullptr>> CachedEntries;
// BSTFactoryManager<BSFixedString, BSAnimationGraphLoadScrapper, 8>; no base class in front of the map
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, AutoRegisterCreator_StaticInit_de320_static_data, sub_140bc3a70, BSTHashMap_Insert_d5ab0>> AnimationGraphLoadScrappers;
// BSTCreateFactoryManager<unsigned int, MovementMessage, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data, sub_14079a2f0, BSTScatterTable_Insert_a6be0>> MovementMessages;
// 64 creators by class number, for the classes of MovementParameters
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveHashedRefObject_static_data, sub_140792d50, HashTable_Insert>> MovementParameterTypes;
// BSTFactoryManager<BSFixedString, IBSTCreator<IAIWorldLocation>, 16>
typedef auto_register::Manager<auto_register::StaticHashMap<0x180, DAT_1420b0f08, SKD_BY_ADDRESS(140449590), nullptr>> WorldLocations;
// the types of movement agents, which MovementAgent::GetTypeFromSaveType searches
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, DAT_1420d45e0, SKD_BY_ADDRESS(141220410), nullptr>> AgentTypes;
// src: GUESS (confidence: low) a small map of the same kind in the movement code
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, DAT_1420d45e4, SKD_BY_ADDRESS(141220c10), nullptr>> ArbiterTypes;
// BSTFactoryManager<BSFixedString, ...>, 256 creators, used by the procedures of AI packages  src: GUESS (confidence: low)
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, DAT_1420b10a8, SKD_BY_ADDRESS(140456e00), nullptr>> ProcedureStates;

// The number that stands for the class in saved games.
__forceinline void SetMovementAgentSaveNumber(char number, const void* name) noexcept { MovementAgent_RegisterSaveType(number, name); }
__forceinline void SetMovementArbiterSaveNumber(char number, const void* name) noexcept { MovementArbiter_RegisterSaveType(number, name); }

// The constructor of AutoRegisterCombatObject<T>, for one of the objects in `creator`: key is the number of T.
__forceinline void RegisterCombatObject(auto_register::Creator& creator, int key, const void* baseVftable) {
    creator.vftable = baseVftable;
    creator.RegisterIn<CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
}
__forceinline void RegisterCombatObject(auto_register::Creator& creator, int key, const void* baseVftable, const void* ownVftable) {
    RegisterCombatObject(creator, key, baseVftable);
    creator.vftable = ownVftable;
}

}  // namespace creator_managers
