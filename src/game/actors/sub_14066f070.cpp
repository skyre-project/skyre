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
extern "C" void Inventory_UnregisterEventListener(void* obj);  // 140227e30
extern "C" void sub_14027f4f0(void* p);
extern "C" void LocationCleared_SendEvent(void* p);  // 1402980c0
extern "C" long long sub_14073afb0(void*);
extern "C" long long sub_14073af20(void*);
extern "C" void* sub_140974c50(void*);
extern "C" long long sub_140645c50(void*);
extern "C" void* Actor_UnregisterLocationDiscoveryListener(Actor*);  // 14073e210
extern "C" long long sub_14090fba0(void*);
extern "C" long long sub_140985360(void*);
extern "C" void* sub_140900320(void*);
extern "C" void sub_1406c7bc0(void*);
extern "C" void* sub_14073e510(void*);
extern "C" long long QuestStatus_UnregisterEventListener(void*);  // 1403cdee0
extern "C" void* sub_14039b9d0(void*);
extern "C" long long sub_14066fa30(BSTEventSink*);
extern "C" long long sub_1406c7c20(void*);
extern "C" void* Actor_SendDisarmedEvent(void*);  // 14066fbb0
extern "C" void* sub_14073e5d0(void*);
extern "C" void* sub_14073e660(void*);
extern "C" long long SpellsLearned_UnregisterSink(Actor*);  // 1406d3c50
extern "C" long long DragonSoulsGained_ProcessEvent(void*);  // 1406c44c0
extern "C" long long sub_1409428d0(void*);
extern "C" long long SoulsTrapped_UnregisterSink(Actor*);  // 1406d3bf0
extern "C" void* ShoutAttack_NotifyEventSource(BSTEventSink*);  // 14073e4b0
extern "C" long long sub_14073e6f0(void*);
extern "C" void sub_14066f9d0(void*);
extern "C" long long ItemCrafted_RemoveEventSink(void*);  // 140916010
extern "C" void* UnregisterEventListener(void*);  // 14073e0f0
extern "C" long long sub_14094cdf0(void*);
extern "C" void* Actor_UnregisterListener(void*);  // 14073e3f0
extern "C" long long sub_1407c2db0(BSTEventSink*);
extern "C" long long sub_14073e2d0(void*);
extern "C" long long sub_14073e570(void*);
extern "C" long long sub_14090fc00(void*);
extern "C" long long sub_14073e180(BSTEventSink*);
extern "C" long long sub_14073e330(BSTEventSink*);
extern "C" long long sub_14073e390(BSTEventSink*);
extern "C" long long sub_14066fb50(void*);
extern "C" long long sub_14066fa90(BSTEventSink*);
extern "C" long long ActorKillEvent_RemoveSink(void*);  // 14066faf0

extern "C" long long sub_14066f070() {
    TESHarvestEvent_UnregisterSink(g_HarvestToMiscStatHandler);
    LocationCleared_SendEvent(g_MiscStatIncrementer_LocationCleared_Event);
    sub_14027f4f0(g_BookReadToMiscStatHandler);
    sub_14073afb0(g_LevelIncreaseToMiscStatHandler);
    sub_14073af20(g_SkillIncreaseToMiscStatHandler);
    Inventory_UnregisterEventListener(g_InventoryToMiscStatHandler);
    sub_140974c50(g_HoursPassedToMiscStatHandler);
    sub_140645c50(g_DaysPassedToMiscStatHandler);
    Actor_UnregisterLocationDiscoveryListener((Actor*)g_LocationDiscoveryToMiscStatHandler);
    sub_14090fba0(g_MiscStatIncrementer_ChestsLooted_Event);
    sub_140985360(g_MiscStatIncrementer_TimesTrained_Event);
    sub_140900320(g_MiscStatIncrementer_TimesBartered_Event);
    sub_1406c7bc0(g_MiscStatIncrementer_ContractedDisease_Event);
    sub_14073e510(g_MiscStatIncrementer_PoisonedWeapon_Event);
    QuestStatus_UnregisterEventListener(g_QuestStatusToMiscStatHandler);
    sub_14039b9d0(g_ObjectiveStateToMiscStatHandler);
    sub_14066fa30((BSTEventSink*)g_ActorKillToMiscStatHandler);
    sub_1406c7c20(g_CriticalHitToMiscStatHandler);
    Actor_SendDisarmedEvent(g_DisarmedToMiscStatHandler);
    sub_14073e5d0(g_WordLearnedToMiscStatHandler);
    sub_14073e660(g_WordUnlockedToMiscStatHandler);
    SpellsLearned_UnregisterSink((Actor*)g_MiscStatIncrementer_SpellsLearned_Event);
    DragonSoulsGained_ProcessEvent(g_MiscStatIncrementer_DragonSoulGained_Event);
    sub_1409428d0(g_MiscStatIncrementer_SoulGemsUsed_Event);
    SoulsTrapped_UnregisterSink((Actor*)g_MiscStatIncrementer_SoulsTrapped_Event);
    ShoutAttack_NotifyEventSource((BSTEventSink*)g_MiscStatIncrementer_ShoutAttack_Event);
    sub_14073e6f0(g_MiscStatIncrementer_ShoutMastered_Event);
    sub_14066f9d0(g_ActorItemEquippedToMiscStatHandler);
    ItemCrafted_RemoveEventSink(g_ItemCraftedToMiscStatHandler);
    UnregisterEventListener(g_PickpocketToMiscStatHandler);
    sub_14094cdf0(g_MiscStatIncrementer_LocksPicked_Event);
    Actor_UnregisterListener(g_BountyToMiscStatHandler);
    sub_1407c2db0((BSTEventSink*)g_TrespassToMiscStatHandler);
    sub_14073e2d0(g_FinesPaidToMiscStatHandler);
    sub_14073e570(g_DaysJailedToMiscStatHandler);
    sub_14090fc00(g_ItemsPickpocketedToMiscStatHandler);
    sub_14073e180((BSTEventSink*)g_ItemsStolenToMiscStatHandler);
    sub_14073e330((BSTEventSink*)g_MiscStatIncrementer_Jailing_Event);
    sub_14073e390((BSTEventSink*)g_MiscStatIncrementer_JailEscape_Event);
    sub_14066fb50(g_MiscStatIncrementer_GrandTheftHorse_Event);
    sub_14066fa90((BSTEventSink*)g_MiscStatIncrementer_AssaultCrime_Event);
    return ActorKillEvent_RemoveSink(g_MiscStatIncrementer_MurderCrime_Event);
}
