// name: InitWorldSpaceListMembershipFlag  // src: GUESS (confidence: low) (guarded one-time init; looks up form 0x16A, calls BGSListForm::GetItemIndex on a worldspace, sets a )
// Guarded singleton init: calls sub_140154440(0x16A), then sets DAT_143244a83 from sub_140320140's sign.
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSListForm;
struct TESForm;
struct TESObjectREFR;
struct TESWorldSpace;
struct PlayerCharacter;

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143244a83;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int formID);
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);
extern "C" unsigned int BGSListForm_GetItemIndex(BGSListForm* self /* src: GUESS (low) */, const TESForm* e /* src: GUESS (low) */);  // 140320140
extern "C" bool Actor_IsOnFlyingMount(Actor* self /* src: GUESS (low) */);  // 1406abb10

extern "C" __int64 sub_1407641b0() {
    __int64 returnValue = Actor_IsOnFlyingMount((Actor*)g_pPlayer);  // src: GUESS (low)
    if ((char)returnValue) {
        TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x16A);  // src: GUESS (medium) singleton form lookup
        returnValue = (__int64)form;
        if (form) {
            unsigned signResult = BGSListForm_GetItemIndex((BGSListForm*)form, (const TESForm*)TESObjectREFR_GetWorldSpace((TESObjectREFR*)g_pPlayer));  // src: GUESS (low)
            char flag = g_PlayerCharacter_FinishLoadGame_flag;  // src: GUESS (medium) sign-derived flag
            if ((int)signResult >= 0)
                flag = 1;
            g_PlayerCharacter_FinishLoadGame_flag = flag;
            returnValue = signResult;
        }
    }
    return returnValue;  // src: GUESS (low)
}
