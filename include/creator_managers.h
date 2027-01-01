// creator_managers.h -- the factory managers of the game that auto_register_creator.h registers creators in. Names of the types from
// the vtables of their creators (src: EXE).
#pragma once
#include "auto_register_creator.h"
#include "global_names.h"

extern "C" char DAT_14207e308[];
extern "C" void sub_140325110(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1403253b0(void* map);
extern "C" char DAT_14207e3d8[];
extern "C" void sub_14032c680(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14032aa70(void* map);
extern "C" char DAT_14207e584[];
extern "C" void sub_14098e860(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1403839b0(void* map);
extern "C" char DAT_1420b02f0[];
extern "C" void sub_1404229c0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_140422b80(void* map);
extern "C" char DAT_1420b0f10[];
extern "C" void sub_1404502c0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14044d210(void* map);
extern "C" char DAT_1420b10b8[];
extern "C" void sub_14045c9f0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14045cbf0(void* map);
extern "C" char DAT_1420b32ac[];
extern "C" void sub_1404e05d0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1404e0780(void* map);
extern "C" char DAT_1420b32b0[];
extern "C" void sub_1404e1da0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1404e1f50(void* map);
extern "C" char DAT_1420b32b4[];
extern "C" void sub_1404e2a80(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1404e2c30(void* map);
extern "C" char DAT_1420b32b8[];
extern "C" void sub_1404e33a0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1404e3550(void* map);
extern "C" char DAT_1420b32e4[];
extern "C" void sub_1404f34a0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1404f3790(void* map);
extern "C" char DAT_1420b7150[];
extern "C" void sub_14073db30(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14073dce0(void* map);
extern "C" char DAT_1420b80b0[];
extern "C" void sub_1411d54e0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14079a410(void* map);
extern "C" char DAT_1420b80b4[];
extern "C" void sub_1407a3560(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14079a380(void* map);
extern "C" char DAT_1420b8288[];
extern "C" void sub_1411dc470(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_1407ac990(void* map);
extern "C" char DAT_1420b96b0[];
extern "C" void sub_14080d6f0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_14080d8e0(void* map);
extern "C" char DAT_1420cc30c[];
extern "C" void sub_140cd6440(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_140cd2660(void* map);
extern "C" char DAT_1420b10ac[];
extern "C" void sub_140456e90(void* map);
extern "C" char DAT_1420b8ae8[];
extern "C" void sub_1407c80b0(void* map);
extern "C" char DAT_1420c5a30[];
extern "C" void sub_140bc3a70(void* map);
extern "C" void sub_140bd5ab0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" char DAT_1420b80b8[];
extern "C" void sub_14079a2f0(void* map);
extern "C" void sub_1407a6be0(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" char DAT_1420b8048[];
extern "C" void sub_140792d50(void* map);
extern "C" void sub_140792b90(void* map, const void* key, void* creator, void* result) throw(...);
extern "C" void sub_141220170(char number, const void* name) throw(...);
extern "C" void sub_141220970(char number, const void* name) throw(...);
extern "C" void* sub_14080dc90();  // the manager of CombatObjects

namespace creator_managers {

// BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BGSMusicTrackFormWrapper_GetSingleton_static_data, sub_1403253b0, sub_140325110>> MusicTracks;
// BSTCreateFactoryManager<unsigned int, BGSSoundDescriptor, 8>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BGSSoundDescriptorForm_GetStaticTable_static_data, sub_14032aa70, sub_14032c680>> SoundDescriptors;
// BSTCreateFactoryManager<BSFixedString, IUIMessageData, 16>
typedef auto_register::Manager<auto_register::StaticHashMap<0x180, MenuManager_FindOrCreateMenuRecord_static_data, sub_1403839b0, sub_14098e860>> UIMessageData;
// BSTCreateFactoryManager<BSFixedString, BShkNonTransformController, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, CreateFactoryInstanceFromRecord_static_data, sub_140422b80, sub_1404229c0>> NonTransformControllers;
// BSTCreateFactoryManager<BSFixedString, IPackageData, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data, sub_14044d210, sub_1404502c0>> PackageData;
// BSTCreateFactoryManager<BSFixedString, IProcedure, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, BGSProcedurePatrol_InitSDM_static_data, sub_14045cbf0, sub_14045c9f0>> Procedures;
// BSTSmartPointerPathingFactoryManager<BSPathingCell, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data, sub_1404e0780, sub_1404e05d0>> PathingCells;
// BSTSmartPointerPathingFactoryManager<BSPathingDoor, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveKeyedHandler_static_data, sub_1404e1f50, sub_1404e1da0>> PathingDoors;
// BSTSmartPointerPathingFactoryManager<BSPathingLockData, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveIdKeyedRef_static_data, sub_1404e2c30, sub_1404e2a80>> PathingLockData;
// BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data, sub_1404e3550, sub_1404e33a0>> PathingRequests;
// the casts to BSPathingRequest, by class number
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, BSPathing_BuildPath_static_data, sub_1404f3790, sub_1404f34a0>> DerivedPathingTypes;
// BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD, RefrInteraction, 1>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, RefrInteraction_LoadGame_static_data, sub_14073dce0, sub_14073db30>> RefrInteractions;
// BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, MovementControllerAI_LoadSet_static_data, sub_14079a410, sub_1411d54e0>> MovementArbiters;
// BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, MovementControllerAI_LoadSet_static_data_2, sub_14079a380, sub_1407a3560>> MovementAgents;
// BSTSmartPointerPathingFactoryManager<BSPathingSolution, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveFactoryObjectRef_static_data, sub_1407ac990, sub_1411dc470>> PathingSolutions;
// BSTCreateFactoryManager<unsigned int, CombatObject, 256>
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data, sub_14080d8e0, sub_14080d6f0>> CombatObjects;
// BSTCreateFactoryManager<BSFixedStringCI, BSIAudio, 4>
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, BSXAudio2Audio_InitSDM_static_data, sub_140cd2660, sub_140cd6440>> AudioImplementations;
// BSTCreateFactoryManager<BSFixedString, IProcedureTreeItem, 32>
typedef auto_register::Manager<auto_register::StaticHashMap<0x300, BSTCreateFactoryManager_Create_static_data, sub_140456e90, nullptr>> ProcedureTreeItems;
// 256 creators by BSFixedString, used by BSResource::EntryDB; src: GUESS (confidence: low)
typedef auto_register::Manager<auto_register::StaticHashMap<0x1800, GetStaticTableInstance_static_data, sub_1407c80b0, nullptr>> CachedEntries;
// BSTFactoryManager<BSFixedString, BSAnimationGraphLoadScrapper, 8>; no base class in front of the map
typedef auto_register::Manager<auto_register::StaticHashMap<0xc0, AutoRegisterCreator_StaticInit_de320_static_data, sub_140bc3a70, sub_140bd5ab0>> AnimationGraphLoadScrappers;
// BSTCreateFactoryManager<unsigned int, MovementMessage, 64>
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_MovementMessage_static_data, sub_14079a2f0, sub_1407a6be0>> MovementMessages;
// 64 creators by class number, for the classes of MovementParameters
typedef auto_register::Manager<auto_register::StaticHashMap<0x600, ResolveHashedRefObject_static_data, sub_140792d50, sub_140792b90>> MovementParameterTypes;

// The number that stands for the class in saved games.
__forceinline void SetMovementAgentSaveNumber(char number, const void* name) noexcept { sub_141220170(number, name); }
__forceinline void SetMovementArbiterSaveNumber(char number, const void* name) noexcept { sub_141220970(number, name); }

// The constructor of AutoRegisterCombatObject<T>, for one of the objects in `creator`: key is the number of T.
__forceinline void RegisterCombatObject(auto_register::Creator& creator, int key, const void* baseVftable) {
    creator.vftable = baseVftable;
    creator.RegisterIn<CombatObjects, sub_14080dc90>(key);
}
__forceinline void RegisterCombatObject(auto_register::Creator& creator, int key, const void* baseVftable, const void* ownVftable) {
    RegisterCombatObject(creator, key, baseVftable);
    creator.vftable = ownVftable;
}

}  // namespace creator_managers
