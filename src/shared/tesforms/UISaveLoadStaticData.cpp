// UISaveLoadStaticData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UISaveLoadStaticData.h
#include "types/UISaveLoadStaticData.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
// Opaque_140991910_helperResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140991910_helperResult;
extern "C" void TutorialMenu_SaveGame(BGSSaveGameBuffer*);  // 1409873a0
extern "C" void JournalMenu_SaveLastTab(BGSSaveGameBuffer*);  // 1409a2950
extern "C" void Journal_StatsTab_SaveGame(BGSSaveGameBuffer*);  // 1409a3a80
extern "C" void* JournalMenu_SaveGame(BGSSaveGameBuffer*);  // 1409ad0e0
extern "C" void* sub_140931940(void*, void*);
extern "C" void* DAT_143245338;
struct BGSLoadGameBuffer;
// Opaque_140991960_updateResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140991960_updateResult;
extern "C" void TutorialMenu_LoadGame(BGSLoadGameBuffer* p);  // 140987430
extern "C" void* JournalMenu_LoadLastTab(BGSLoadGameBuffer* p);  // 1409a2980
extern "C" void sub_1409a3b70(BGSLoadGameBuffer* p);
extern "C" void* JournalMenu_LoadGame(BGSLoadGameBuffer* p);  // 1409ad110
extern "C" void* sub_140931ab0(void* a, BGSLoadGameBuffer* b);
extern "C" void HUDMenu_ForceHideHUD();  // 140935660
extern "C" void TutorialMenu_Revert(BGSLoadGameBuffer*);  // 140987590
extern "C" void sub_1409a29c0(BGSLoadGameBuffer*);
extern "C" unsigned int sub_1409a3de0(BGSLoadGameBuffer*);
extern "C" void sub_1409ad150(BGSLoadGameBuffer*);
extern "C" void HUDMenu_ShowHUD();  // 140935710
extern "C" void sub_140931d60(void*, BGSLoadGameBuffer*);

// sub_140991910  name: UISaveLoadStaticData::SaveGame  // src: FO4_PDB (?SaveGame@UISaveLoadStaticData@@YAXPEAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void* UISaveLoadStaticData::SaveGame(BGSSaveGameBuffer* self) {
    SKD_FN(140991910);
    TutorialMenu_SaveGame(self);  // TutorialMenu::Save
    JournalMenu_SaveLastTab(self);
    ::Journal_StatsTab_SaveGame(self);  // SaveGlobalFormArrays
    Opaque_140991910_helperResult* helperResult = (Opaque_140991910_helperResult*)JournalMenu_SaveGame(self);  // src: GUESS (low) JournalMenu::SaveData return value
    if (g_UIMessageQueue_QueueLocationMessage_ptr)
        return sub_140931940(g_UIMessageQueue_QueueLocationMessage_ptr, self);  // TargetObj::Serialize
    return helperResult;  // src: GUESS (low)
}

// sub_140991960  name: UISaveLoadStaticData::LoadGame  // src: LE_MAP (?LoadGame@UISaveLoadStaticData@@YAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140991960: runs four init/update passes on `this`, then tail-calls sub_140931ab0 on the global if it is set.
// static
void* UISaveLoadStaticData::LoadGame(BGSLoadGameBuffer* self /* src: GUESS (high) */) {
    SKD_FN(140991960);
    TutorialMenu_LoadGame(self);
    JournalMenu_LoadLastTab(self);
    sub_1409a3b70(self);
    Opaque_140991960_updateResult* updateResult = (Opaque_140991960_updateResult*)JournalMenu_LoadGame(self);  // src: GUESS (medium) (value returned by the fourth pass, kept for the fallback return)
    if (g_UIMessageQueue_QueueLocationMessage_ptr)
        return sub_140931ab0(g_UIMessageQueue_QueueLocationMessage_ptr, self);
    return updateResult;  // src: GUESS (low) (fallback when the global manager is unset)
}

// sub_1409919b0  name: UISaveLoadStaticData::Revert  // src: LE_MAP (?Revert@UISaveLoadStaticData@@YAXPAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 8.4 above the next one)
// sub_1409919b0: init-chain dispatcher; calls helpers on a1, then tail-calls sub_140931d60 if global is set.
// static
void UISaveLoadStaticData::Revert(BGSLoadGameBuffer* self /* src: GUESS (low) object passed to every init helper */) {
    SKD_FN(1409919b0);
    HUDMenu_ForceHideHUD();
    TutorialMenu_Revert(self);
    sub_1409a29c0(self);
    sub_1409a3de0(self);
    sub_1409ad150(self);
    HUDMenu_ShowHUD();
    if (g_UIMessageQueue_QueueLocationMessage_ptr)
        sub_140931d60(g_UIMessageQueue_QueueLocationMessage_ptr, self);
}
