// name: Actor_InitCachedFormState  // src: GUESS (confidence: low) (looks up form 0x16A, compares it via ListForm index, sets a flag, copies game float fields)
// sub_140764280: conditional init call, sign-based flag update, copies float fields from global object.
#include "types/PlayerCharacter.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BGSListForm;
struct TESForm;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned int BGSListForm_GetItemIndex(BGSListForm* self, const TESForm* e);  // 140320140

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143244a83;
extern "C" float DAT_143244c90;
extern "C" float DAT_143244c94;
extern "C" float DAT_143244c98;
extern "C" float DAT_143244a8c;
extern "C" float DAT_1420b75f8;

extern "C" PlayerCharacter* sub_140764280() {
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x16A);  // src: GUESS (low)
    if (form) {
        // Compare the looked-up form against the world space; a non-negative result sets the flag.
        TESWorldSpace* worldSpace = g_pPlayer->GetWorldSpace();  // src: GUESS (medium)
        int cmpResult = BGSListForm_GetItemIndex((BGSListForm*)form, (const TESForm*)worldSpace);  // src: GUESS (low)
        char flag = g_PlayerCharacter_FinishLoadGame_flag;  // src: GUESS (medium)
        if (cmpResult >= 0)
            flag = 1;
        g_PlayerCharacter_FinishLoadGame_flag = flag;
    }
    // Copy the float fields from the global object into the cached globals.
    PlayerCharacter* game = g_pPlayer;  // src: GUESS (low)
    g_PlayerCharacter_FastTravel_float = game->data.location.x;
    g_PlayerCharacter_FastTravel_float_2 = game->data.location.y;
    g_PlayerCharacter_FastTravel_float_3 = game->data.location.z;
    g_Actor_UpdateMountedState_float = fFlyingMountTutorialMessageDelay_GENERAL;
    return game;  // src: GUESS (low)
}
