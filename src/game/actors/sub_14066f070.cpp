// name: Actor_RegisterStaticTables  // src: GUESS (confidence: medium) (~43 sequential global-slot registrations via sub_* calls, then tail-jumps to sub_14066faf0)
#include "types/BSTEventSink.h"
#include "global_names.h"  // global names
struct Actor;
struct BSTEventSink;
// Static-init thunk: registers ~43 global table slots via sub_* calls, then tail-jumps to sub_14066faf0.
extern "C" char DAT_1420b6558[];
extern "C" char DAT_1420b67d0[];
extern "C" char DAT_1420b6580[];
extern "C" char DAT_1420b6588[];
extern "C" char DAT_1420b6590[];
extern "C" char DAT_1420b65a8[];
extern "C" char DAT_1420b6608[];
extern "C" char DAT_1420b6610[];
extern "C" char DAT_1420b6648[];
extern "C" char DAT_1420b6668[];
extern "C" char DAT_1420b6680[];
extern "C" char DAT_1420b6698[];
extern "C" char DAT_1420b66b0[];
extern "C" char DAT_1420b6728[];
extern "C" char DAT_1420b65e8[];
extern "C" char DAT_1420b65f0[];
extern "C" char DAT_1420b6560[];
extern "C" char DAT_1420b6620[];
extern "C" char DAT_1420b6628[];
extern "C" char DAT_1420b6598[];
extern "C" char DAT_1420b65a0[];
extern "C" char DAT_1420b66c8[];
extern "C" char DAT_1420b66e0[];
extern "C" char DAT_1420b66f8[];
extern "C" char DAT_1420b6710[];
extern "C" char DAT_1420b6740[];
extern "C" char DAT_1420b67e8[];
extern "C" char DAT_1420b6570[];
extern "C" char DAT_1420b6640[];
extern "C" char DAT_1420b6578[];
extern "C" char DAT_1420b67b8[];
extern "C" char DAT_1420b65b0[];
extern "C" char DAT_1420b65f8[];
extern "C" char DAT_1420b6600[];
extern "C" char DAT_1420b6618[];
extern "C" char DAT_1420b6630[];
extern "C" char DAT_1420b6638[];
extern "C" char DAT_1420b6650[];
extern "C" char DAT_1420b6758[];
extern "C" char DAT_1420b6770[];
extern "C" char DAT_1420b6788[];
extern "C" char DAT_1420b67a0[];

extern "C" void TESHarvestEvent_UnregisterSink(void* p);  // 1401ee410
extern "C" void Inventory_UnregisterSink(void* obj);  // 140227e30
extern "C" void BooksRead_UnregisterSink(void* p);  // 14027f4f0
extern "C" void LocationCleared_UnregisterSink(void* p);  // 1402980c0
extern "C" long long LevelIncrease_UnregisterSink(void*);  // 14073afb0
extern "C" long long SkillIncrease_UnregisterSink(void*);  // 14073af20
extern "C" void* HoursPassed_UnregisterSink(void*);  // 140974c50
extern "C" long long DaysPassed_UnregisterSink(void*);  // 140645c50
extern "C" void* LocationDiscovery_UnregisterSink(Actor*);  // 14073e210
extern "C" long long ChestsLooted_UnregisterSink(void*);  // 14090fba0
extern "C" long long TimesTrained_UnregisterSink(void*);  // 140985360
extern "C" void* TimesBartered_UnregisterSink(void*);  // 140900320
extern "C" void ContractedDisease_UnregisterSink(void*);  // 1406c7bc0
extern "C" void* PoisonedWeapon_UnregisterSink(void*);  // 14073e510
extern "C" long long QuestStatus_UnregisterSink(void*);  // 1403cdee0
extern "C" void* ObjectiveState_UnregisterSink(void*);  // 14039b9d0
extern "C" long long ActorKill_UnregisterSink(BSTEventSink*);  // 14066fa30
extern "C" long long CriticalHitEvent_UnregisterSink(void*);  // 1406c7c20
extern "C" void* DisarmedEvent_UnregisterSink(void*);  // 14066fbb0
extern "C" void* WordLearned_UnregisterSink(void*);  // 14073e5d0
extern "C" void* WordUnlocked_UnregisterSink(void*);  // 14073e660
extern "C" long long SpellsLearned_UnregisterSink(Actor*);  // 1406d3c50
extern "C" long long DragonSoulGained_UnregisterSink(void*);  // 1406c44c0
extern "C" long long SoulGemsUsed_UnregisterSink(void*);  // 1409428d0
extern "C" long long SoulsTrapped_UnregisterSink(Actor*);  // 1406d3bf0
extern "C" void* ShoutAttack_UnregisterSink(BSTEventSink*);  // 14073e4b0
extern "C" long long ShoutMastered_UnregisterSink(void*);  // 14073e6f0
extern "C" void ActorItemEquipped_UnregisterSink(void*);  // 14066f9d0
extern "C" long long ItemCrafted_UnregisterSink(void*);  // 140916010
extern "C" void* Pickpocket_UnregisterSink(void*);  // 14073e0f0
extern "C" long long LocksPicked_UnregisterSink(void*);  // 14094cdf0
extern "C" void* Bounty_UnregisterSink(void*);  // 14073e3f0
extern "C" long long Trespass_UnregisterSink(BSTEventSink*);  // 1407c2db0
extern "C" long long FinePaid_UnregisterSink(void*);  // 14073e2d0
extern "C" long long DaysJailed_UnregisterSink(void*);  // 14073e570
extern "C" long long ItemsPickpocketed_UnregisterSink(void*);  // 14090fc00
extern "C" long long ItemSteal_UnregisterSink(BSTEventSink*);  // 14073e180
extern "C" long long Jailing_UnregisterSink(BSTEventSink*);  // 14073e330
extern "C" long long JailEscape_UnregisterSink(BSTEventSink*);  // 14073e390
extern "C" long long GrandTheftHorse_UnregisterSink(void*);  // 14066fb50
extern "C" long long AssaultCrime_UnregisterSink(BSTEventSink*);  // 14066fa90
extern "C" long long MurderCrime_UnregisterSink(void*);  // 14066faf0

extern "C" long long sub_14066f070() {
    TESHarvestEvent_UnregisterSink(g_HarvestToMiscStatHandler);
    LocationCleared_UnregisterSink(g_MiscStatIncrementer_LocationCleared_Event);
    BooksRead_UnregisterSink(g_BookReadToMiscStatHandler);
    LevelIncrease_UnregisterSink(g_LevelIncreaseToMiscStatHandler);
    SkillIncrease_UnregisterSink(g_SkillIncreaseToMiscStatHandler);
    Inventory_UnregisterSink(g_InventoryToMiscStatHandler);
    HoursPassed_UnregisterSink(g_HoursPassedToMiscStatHandler);
    DaysPassed_UnregisterSink(g_DaysPassedToMiscStatHandler);
    LocationDiscovery_UnregisterSink((Actor*)g_LocationDiscoveryToMiscStatHandler);
    ChestsLooted_UnregisterSink(g_MiscStatIncrementer_ChestsLooted_Event);
    TimesTrained_UnregisterSink(g_MiscStatIncrementer_TimesTrained_Event);
    TimesBartered_UnregisterSink(g_MiscStatIncrementer_TimesBartered_Event);
    ContractedDisease_UnregisterSink(g_MiscStatIncrementer_ContractedDisease_Event);
    PoisonedWeapon_UnregisterSink(g_MiscStatIncrementer_PoisonedWeapon_Event);
    QuestStatus_UnregisterSink(g_QuestStatusToMiscStatHandler);
    ObjectiveState_UnregisterSink(g_ObjectiveStateToMiscStatHandler);
    ActorKill_UnregisterSink((BSTEventSink*)g_ActorKillToMiscStatHandler);
    CriticalHitEvent_UnregisterSink(g_CriticalHitToMiscStatHandler);
    DisarmedEvent_UnregisterSink(g_DisarmedToMiscStatHandler);
    WordLearned_UnregisterSink(g_WordLearnedToMiscStatHandler);
    WordUnlocked_UnregisterSink(g_WordUnlockedToMiscStatHandler);
    SpellsLearned_UnregisterSink((Actor*)g_MiscStatIncrementer_SpellsLearned_Event);
    DragonSoulGained_UnregisterSink(g_MiscStatIncrementer_DragonSoulGained_Event);
    SoulGemsUsed_UnregisterSink(g_MiscStatIncrementer_SoulGemsUsed_Event);
    SoulsTrapped_UnregisterSink((Actor*)g_MiscStatIncrementer_SoulsTrapped_Event);
    ShoutAttack_UnregisterSink((BSTEventSink*)g_MiscStatIncrementer_ShoutAttack_Event);
    ShoutMastered_UnregisterSink(g_MiscStatIncrementer_ShoutMastered_Event);
    ActorItemEquipped_UnregisterSink(g_ActorItemEquippedToMiscStatHandler);
    ItemCrafted_UnregisterSink(g_ItemCraftedToMiscStatHandler);
    Pickpocket_UnregisterSink(g_PickpocketToMiscStatHandler);
    LocksPicked_UnregisterSink(g_MiscStatIncrementer_LocksPicked_Event);
    Bounty_UnregisterSink(g_BountyToMiscStatHandler);
    Trespass_UnregisterSink((BSTEventSink*)g_TrespassToMiscStatHandler);
    FinePaid_UnregisterSink(g_FinesPaidToMiscStatHandler);
    DaysJailed_UnregisterSink(g_DaysJailedToMiscStatHandler);
    ItemsPickpocketed_UnregisterSink(g_ItemsPickpocketedToMiscStatHandler);
    ItemSteal_UnregisterSink((BSTEventSink*)g_ItemsStolenToMiscStatHandler);
    Jailing_UnregisterSink((BSTEventSink*)g_MiscStatIncrementer_Jailing_Event);
    JailEscape_UnregisterSink((BSTEventSink*)g_MiscStatIncrementer_JailEscape_Event);
    GrandTheftHorse_UnregisterSink(g_MiscStatIncrementer_GrandTheftHorse_Event);
    AssaultCrime_UnregisterSink((BSTEventSink*)g_MiscStatIncrementer_AssaultCrime_Event);
    return MurderCrime_UnregisterSink(g_MiscStatIncrementer_MurderCrime_Event);
}
