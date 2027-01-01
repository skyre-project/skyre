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
extern "C" void Inventory_RegisterSink(void* obj);  // 140227e00
extern "C" int MiscStatManager_ModVal(long long* a1, int a2);  // 14024a230
extern "C" void ScriptEventSourceHolder_DispatchNamedEvent(void* eventName);  // 14024a380
extern "C" void TESTrackedEvents_InstallStats();  // 14024dec0
extern "C" void BooksRead_RegisterSink(void* p);  // 14027f4c0
extern "C" void LocationCleared_RegisterSink(void* p);  // 140298090
extern "C" long long ObjectiveState_RegisterSink(void* self);  // 14039b9a0
extern "C" long long QuestStatus_RegisterSink(void* self);  // 1403cdeb0
extern "C" char BSTHashMap_uint_BSFixedString_Insert(char* a1, unsigned* a2, void** a3, ...);  // 14062b200
extern "C" void* DaysPassed_RegisterSink(void* a1);  // 140645c20
extern "C" void* ActorItemEquipped_RegisterSink(void* a1);  // 14066f9a0
extern "C" long long AssaultCrime_RegisterSink(long long a1);  // 14066fa60
extern "C" long long MurderCrime_RegisterSink(long long a1);  // 14066fac0
extern "C" long long GrandTheftHorse_RegisterSink(long long a1);  // 14066fb20
extern "C" void* DisarmedEvent_RegisterSink(void* a1);  // 14066fb80
extern "C" long long DragonSoulGained_RegisterSink(long long self);  // 1406c4490
extern "C" long long ContractedDisease_RegisterSink(long long a1);  // 1406c7b90
extern "C" long long CriticalHitEvent_RegisterSink(void* self);  // 1406c7bf0
extern "C" void* SoulsTrapped_RegisterSink(void* a1);  // 1406d3bc0
extern "C" void* SpellsLearned_RegisterSink(void* a1);  // 1406d3c20
extern "C" long long SkillIncrease_RegisterSink(void* self);  // 14073aef0
extern "C" void* LevelIncrease_RegisterSink(void* self);  // 14073af80
extern "C" void* Pickpocket_RegisterSink(void* a1);  // 14073e0c0
extern "C" void ActorKill_RegisterSink(BSTEventSink* sink);  // 14066fa00
extern "C" long long ItemSteal_RegisterSink(BSTEventSink* a1);  // 14073e150
extern "C" long long LocationDiscovery_RegisterSink(BSTEventSink* self);  // 14073e1e0
extern "C" long long FinePaid_RegisterSink(BSTEventSink* a1);  // 14073e2a0
extern "C" __int64 Jailing_RegisterSink(__int64 a1);  // 14073e300
extern "C" long long JailEscape_RegisterSink(long long a1);  // 14073e360
extern "C" long long Bounty_RegisterSink(long long a1);  // 14073e3c0
extern "C" long long ShoutAttack_RegisterSink(void* sink);  // 14073e480
extern "C" long long PoisonedWeapon_RegisterSink(long long a1);  // 14073e4e0
extern "C" long long DaysJailed_RegisterSink(void* a1);  // 14073e540
extern "C" long long WordLearned_RegisterSink(long long a1);  // 14073e5a0
extern "C" long long WordUnlocked_RegisterSink(BSTEventSink* a1);  // 14073e630
extern "C" long long ShoutMastered_RegisterSink(long long a1);  // 14073e6c0
extern "C" long long Trespass_RegisterSink(BSTEventSink* a1);  // 1407c2d80
extern "C" __int64 TimesBartered_RegisterSink(__int64 a1);  // 1409002f0
extern "C" __int64 ChestsLooted_RegisterSink(__int64 self);  // 14090fb70
extern "C" long long ItemsPickpocketed_RegisterSink(long long self);  // 14090fbd0
extern "C" void* ItemCrafted_RegisterSink(void* self);  // 140915fe0
extern "C" long long SoulGemsUsed_RegisterSink(void* a1);  // 1409428a0
extern "C" void* LocksPicked_RegisterSink(void* a1);  // 14094cdc0
extern "C" long long HoursPassed_RegisterSink(BSTEventSink* a1);  // 140974c20
extern "C" __int64 TimesTrained_RegisterSink(__int64 incrementer);  // 140985330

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
    LocationCleared_RegisterSink(g_MiscStatIncrementer_LocationCleared_Event);
    BooksRead_RegisterSink(g_BookReadToMiscStatHandler);
    LevelIncrease_RegisterSink(g_LevelIncreaseToMiscStatHandler);
    SkillIncrease_RegisterSink(g_SkillIncreaseToMiscStatHandler);
    Inventory_RegisterSink(g_InventoryToMiscStatHandler);

    int tableEntryCount = MiscStatManager_ModVal(&TESTrackedEvents_strMostGoldCarried, 0);
    TESBoundObject* defaultObject = (TESBoundObject*)BGSDefaultObjectManager_GetDefaultObject(3);
    int itemCount = (int)(intptr_t)g_pPlayer->GetItemCount(defaultObject);  // src: GUESS (confidence: medium)
    if (itemCount > tableEntryCount) {
        MiscStatManager_ModVal(&TESTrackedEvents_strMostGoldCarried, itemCount - tableEntryCount);
        ScriptEventSourceHolder_DispatchNamedEvent(&TESTrackedEvents_strMostGoldCarried);
    }

    HoursPassed_RegisterSink((BSTEventSink*)g_HoursPassedToMiscStatHandler);
    DaysPassed_RegisterSink(g_DaysPassedToMiscStatHandler);
    LocationDiscovery_RegisterSink((BSTEventSink*)g_LocationDiscoveryToMiscStatHandler);
    ChestsLooted_RegisterSink((__int64)g_MiscStatIncrementer_ChestsLooted_Event);
    TimesTrained_RegisterSink((__int64)g_MiscStatIncrementer_TimesTrained_Event);
    TimesBartered_RegisterSink((__int64)g_MiscStatIncrementer_TimesBartered_Event);
    ContractedDisease_RegisterSink((long long)g_MiscStatIncrementer_ContractedDisease_Event);
    PoisonedWeapon_RegisterSink((long long)g_MiscStatIncrementer_PoisonedWeapon_Event);
    QuestStatus_RegisterSink(g_QuestStatusToMiscStatHandler);
    ObjectiveState_RegisterSink(g_ObjectiveStateToMiscStatHandler);
    ActorKill_RegisterSink((BSTEventSink*)g_ActorKillToMiscStatHandler);
    CriticalHitEvent_RegisterSink(g_CriticalHitToMiscStatHandler);
    DisarmedEvent_RegisterSink(g_DisarmedToMiscStatHandler);
    WordLearned_RegisterSink((long long)g_WordLearnedToMiscStatHandler);
    WordUnlocked_RegisterSink((BSTEventSink*)g_WordUnlockedToMiscStatHandler);
    SpellsLearned_RegisterSink(g_MiscStatIncrementer_SpellsLearned_Event);
    DragonSoulGained_RegisterSink((long long)g_MiscStatIncrementer_DragonSoulGained_Event);
    SoulGemsUsed_RegisterSink(g_MiscStatIncrementer_SoulGemsUsed_Event);
    SoulsTrapped_RegisterSink(g_MiscStatIncrementer_SoulsTrapped_Event);
    ShoutAttack_RegisterSink(g_MiscStatIncrementer_ShoutAttack_Event);
    ShoutMastered_RegisterSink((long long)g_MiscStatIncrementer_ShoutMastered_Event);
    ActorItemEquipped_RegisterSink(g_ActorItemEquippedToMiscStatHandler);
    ItemCrafted_RegisterSink(g_ItemCraftedToMiscStatHandler);
    Pickpocket_RegisterSink(g_PickpocketToMiscStatHandler);
    LocksPicked_RegisterSink(g_MiscStatIncrementer_LocksPicked_Event);
    Bounty_RegisterSink((long long)g_BountyToMiscStatHandler);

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

    Trespass_RegisterSink((BSTEventSink*)g_TrespassToMiscStatHandler);
    FinePaid_RegisterSink((BSTEventSink*)g_FinesPaidToMiscStatHandler);
    DaysJailed_RegisterSink(g_DaysJailedToMiscStatHandler);
    ItemsPickpocketed_RegisterSink((long long)g_ItemsPickpocketedToMiscStatHandler);
    ItemSteal_RegisterSink((BSTEventSink*)g_ItemsStolenToMiscStatHandler);
    Jailing_RegisterSink((__int64)g_MiscStatIncrementer_Jailing_Event);
    JailEscape_RegisterSink((long long)g_MiscStatIncrementer_JailEscape_Event);
    GrandTheftHorse_RegisterSink((long long)g_MiscStatIncrementer_GrandTheftHorse_Event);
    AssaultCrime_RegisterSink((long long)g_MiscStatIncrementer_AssaultCrime_Event);
    MurderCrime_RegisterSink((long long)g_MiscStatIncrementer_MurderCrime_Event);
}
