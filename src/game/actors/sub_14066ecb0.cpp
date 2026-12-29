// name: InitGlobalSubsystems  // src: GUESS (confidence: low) (startup init sequence, populates form lookup table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14066ecb0: initializes global subsystems and populates form lookup table DAT_1420b65c0
#include "types/PlayerCharacter.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BSTEventSink.h"
#include "global_names.h"  // global names

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void TESHarvestEvent_RegisterSink(void* p);  // 1401ee3e0
extern "C" void sub_140227e00(void* obj);
extern "C" int MiscStatManager_ModVal(long long* a1, int a2);  // 14024a230
extern "C" void ScriptEventSourceHolder_DispatchNamedEvent(void* eventName);  // 14024a380
extern "C" void TESTrackedEvents_InstallStats();  // 14024dec0
extern "C" void BooksRead_RegisterEventSink(void* p);  // 14027f4c0
extern "C" void LocationCleared_RegisterEventSink(void* p);  // 140298090
extern "C" long long sub_14039b9a0(void* self);
extern "C" long long sub_1403cdeb0(void* self);
extern "C" char BSTHashMap_uint_BSFixedString_Insert(char* a1, unsigned* a2, void** a3, ...);  // 14062b200
extern "C" void* sub_140645c20(void* a1);
extern "C" void* sub_14066f9a0(void* a1);
extern "C" long long sub_14066fa60(long long a1);
extern "C" long long sub_14066fac0(long long a1);
extern "C" long long sub_14066fb20(long long a1);
extern "C" void* RegisterDisarmedEventSink(void* a1);  // 14066fb80
extern "C" long long DragonSoulsGained_RegisterEventSink(long long self);  // 1406c4490
extern "C" long long sub_1406c7b90(long long a1);
extern "C" long long CriticalHit_SendEvent_c7bf0(void* self);  // 1406c7bf0
extern "C" void* SoulsTrapped_RegisterSink(void* a1);  // 1406d3bc0
extern "C" void* SpellsLearned_RegisterSink(void* a1);  // 1406d3c20
extern "C" long long SkillIncrease_UnregisterEventSink(void* self);  // 14073aef0
extern "C" void* LevelIncrease_RegisterEventSink(void* self);  // 14073af80
extern "C" void* sub_14073e0c0(void* a1);
extern "C" long long sub_14073e150(BSTEventSink* a1);
extern "C" long long LocationDiscovery_RegisterForEvents(BSTEventSink* self);  // 14073e1e0
extern "C" long long sub_14073e2a0(BSTEventSink* a1);
extern "C" __int64 sub_14073e300(__int64 a1);
extern "C" long long sub_14073e360(long long a1);
extern "C" long long sub_14073e3c0(long long a1);
extern "C" long long ShoutAttack_RegisterEventSink(void* sink);  // 14073e480
extern "C" long long sub_14073e4e0(long long a1);
extern "C" long long sub_14073e540(void* a1);
extern "C" long long sub_14073e5a0(long long a1);
extern "C" long long sub_14073e630(BSTEventSink* a1);
extern "C" long long sub_14073e6c0(long long a1);
extern "C" long long sub_1407c2d80(BSTEventSink* a1);
extern "C" __int64 sub_1409002f0(__int64 a1);
extern "C" __int64 ChestsLooted_RegisterEventSink(__int64 self);  // 14090fb70
extern "C" long long ItemsPickpocketed_RegisterEventSink(long long self);  // 14090fbd0
extern "C" void* ItemCrafted_RegisterSink(void* self);  // 140915fe0
extern "C" long long sub_1409428a0(void* a1);
extern "C" void* sub_14094cdc0(void* a1);
extern "C" long long sub_140974c20(BSTEventSink* a1);
extern "C" __int64 sub_140985330(__int64 incrementer);

extern "C" char DAT_1420b6558[];
extern "C" char DAT_1420b6560[];
extern "C" char DAT_1420b6570[];
extern "C" char DAT_1420b6578[];
extern "C" char DAT_1420b6580[];
extern "C" char DAT_1420b6588[];
extern "C" char DAT_1420b6590[];
extern "C" char DAT_1420b6598[];
extern "C" char DAT_1420b65a0[];
extern "C" char DAT_1420b65a8[];
extern "C" char DAT_1420b65b0[];
extern "C" char DAT_1420b65c0[];
extern "C" char DAT_1420b65e8[];
extern "C" char DAT_1420b65f0[];
extern "C" char DAT_1420b65f8[];
extern "C" char DAT_1420b6600[];
extern "C" char DAT_1420b6608[];
extern "C" char DAT_1420b6610[];
extern "C" char DAT_1420b6618[];
extern "C" char DAT_1420b6620[];
extern "C" char DAT_1420b6628[];
extern "C" char DAT_1420b6630[];
extern "C" char DAT_1420b6638[];
extern "C" char DAT_1420b6640[];
extern "C" char DAT_1420b6648[];
extern "C" char DAT_1420b6650[];
extern "C" char DAT_1420b6668[];
extern "C" char DAT_1420b6680[];
extern "C" char DAT_1420b6698[];
extern "C" char DAT_1420b66b0[];
extern "C" char DAT_1420b66c8[];
extern "C" char DAT_1420b66e0[];
extern "C" char DAT_1420b66f8[];
extern "C" char DAT_1420b6710[];
extern "C" char DAT_1420b6728[];
extern "C" char DAT_1420b6740[];
extern "C" char DAT_1420b6758[];
extern "C" char DAT_1420b6770[];
extern "C" char DAT_1420b6788[];
extern "C" char DAT_1420b67a0[];
extern "C" char DAT_1420b67b8[];
extern "C" char DAT_1420b67d0[];
extern "C" char DAT_1420b67e8[];

extern "C" long long DAT_1431a5048;
extern "C" void* DAT_1431a5300;
extern "C" void* DAT_1431a5308;
extern "C" void* DAT_1431a5310;
extern "C" void* DAT_1431a5318;
extern "C" void* DAT_1431a5320;
extern "C" void* DAT_1431a5328;
extern "C" void* DAT_1431a5330;
extern "C" void* DAT_1431a5338;
extern "C" void* DAT_1431a5340;
extern "C" void* DAT_1431a5348;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_14066ecb0() {
    TESTrackedEvents_InstallStats();
    TESHarvestEvent_RegisterSink(g_HarvestToMiscStatHandler);
    LocationCleared_RegisterEventSink(g_MiscStatIncrementer_LocationCleared_Event);
    BooksRead_RegisterEventSink(g_BookReadToMiscStatHandler);
    LevelIncrease_RegisterEventSink(g_LevelIncreaseToMiscStatHandler);
    SkillIncrease_UnregisterEventSink(g_SkillIncreaseToMiscStatHandler);
    sub_140227e00(g_InventoryToMiscStatHandler);

    int tableEntryCount = MiscStatManager_ModVal(&TESTrackedEvents_strMostGoldCarried, 0);
    TESBoundObject* defaultObject = (TESBoundObject*)BGSDefaultObjectManager_GetDefaultObject(3);
    int itemCount = (int)(intptr_t)g_pPlayer->GetItemCount(defaultObject);  // src: GUESS (confidence: medium)
    if (itemCount > tableEntryCount) {
        MiscStatManager_ModVal(&TESTrackedEvents_strMostGoldCarried, itemCount - tableEntryCount);
        ScriptEventSourceHolder_DispatchNamedEvent(&TESTrackedEvents_strMostGoldCarried);
    }

    sub_140974c20((BSTEventSink*)g_HoursPassedToMiscStatHandler);
    sub_140645c20(g_DaysPassedToMiscStatHandler);
    LocationDiscovery_RegisterForEvents((BSTEventSink*)g_LocationDiscoveryToMiscStatHandler);
    ChestsLooted_RegisterEventSink((__int64)g_MiscStatIncrementer_ChestsLooted_Event);
    sub_140985330((__int64)g_MiscStatIncrementer_TimesTrained_Event);
    sub_1409002f0((__int64)g_MiscStatIncrementer_TimesBartered_Event);
    sub_1406c7b90((long long)g_MiscStatIncrementer_ContractedDisease_Event);
    sub_14073e4e0((long long)g_MiscStatIncrementer_PoisonedWeapon_Event);
    sub_1403cdeb0(g_QuestStatusToMiscStatHandler);
    sub_14039b9a0(g_ObjectiveStateToMiscStatHandler);
    ((BSTEventSink*)g_ActorKillToMiscStatHandler)->RegisterEventSink();
    CriticalHit_SendEvent_c7bf0(g_CriticalHitToMiscStatHandler);
    RegisterDisarmedEventSink(g_DisarmedToMiscStatHandler);
    sub_14073e5a0((long long)g_WordLearnedToMiscStatHandler);
    sub_14073e630((BSTEventSink*)g_WordUnlockedToMiscStatHandler);
    SpellsLearned_RegisterSink(g_MiscStatIncrementer_SpellsLearned_Event);
    DragonSoulsGained_RegisterEventSink((long long)g_MiscStatIncrementer_DragonSoulGained_Event);
    sub_1409428a0(g_MiscStatIncrementer_SoulGemsUsed_Event);
    SoulsTrapped_RegisterSink(g_MiscStatIncrementer_SoulsTrapped_Event);
    ShoutAttack_RegisterEventSink(g_MiscStatIncrementer_ShoutAttack_Event);
    sub_14073e6c0((long long)g_MiscStatIncrementer_ShoutMastered_Event);
    sub_14066f9a0(g_ActorItemEquippedToMiscStatHandler);
    ItemCrafted_RegisterSink(g_ItemCraftedToMiscStatHandler);
    sub_14073e0c0(g_PickpocketToMiscStatHandler);
    sub_14094cdc0(g_MiscStatIncrementer_LocksPicked_Event);
    sub_14073e3c0((long long)g_BountyToMiscStatHandler);

    unsigned int key;
    unsigned int dummy;

    // table keys are fixed per entry; each call registers one lookup slot
    key = 0x267e3;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strEastmarchBounty, &dummy);
    key = 0x28170;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strFalkreathBounty, &dummy);
    key = 0x29db0;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strHaafingarBounty, &dummy);
    key = 0x2816d;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strHjaalmarchBounty, &dummy);
    key = 0x2816e;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strThePaleBounty, &dummy);
    key = 0x2816c;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strTheReachBounty, &dummy);
    key = 0x2816b;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strTheRiftBounty, &dummy);
    key = 0x28713;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strTribalOrcsBounty, &dummy);
    key = 0x267ea;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strWhiterunBounty, &dummy);
    key = 0x2816f;
    BSTHashMap_uint_BSFixedString_Insert(g_InitGlobalSubsystems_data, &key, &TESTrackedEvents_strWinterholdBounty, &dummy);

    sub_1407c2d80((BSTEventSink*)g_TrespassToMiscStatHandler);
    sub_14073e2a0((BSTEventSink*)g_FinesPaidToMiscStatHandler);
    sub_14073e540(g_DaysJailedToMiscStatHandler);
    ItemsPickpocketed_RegisterEventSink((long long)g_ItemsPickpocketedToMiscStatHandler);
    sub_14073e150((BSTEventSink*)g_ItemsStolenToMiscStatHandler);
    sub_14073e300((__int64)g_MiscStatIncrementer_Jailing_Event);
    sub_14073e360((long long)g_MiscStatIncrementer_JailEscape_Event);
    sub_14066fb20((long long)g_MiscStatIncrementer_GrandTheftHorse_Event);
    sub_14066fa60((long long)g_MiscStatIncrementer_AssaultCrime_Event);
    sub_14066fac0((long long)g_MiscStatIncrementer_MurderCrime_Event);
}
