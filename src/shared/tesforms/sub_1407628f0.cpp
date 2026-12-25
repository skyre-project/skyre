// name: UpdateWorldspaceListFlag  // src: GUESS (confidence: low) (looks up form 0x16A, tests GetItemIndex result against a worldspace, sets a global flag)
// sub_1407628f0: looks up index 0x16A, and if found, sets flag byte DAT_143244a83 to 1 when sub_140320140 returns non-negative.
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BGSListForm;
struct TESForm;
struct TESObjectREFR;
struct TESWorldSpace;
struct PlayerCharacter;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" unsigned int BGSListForm_GetItemIndex(BGSListForm* self, const TESForm* e);  // 140320140
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143244a83;

extern "C" long long sub_1407628f0() {
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x16A);  // src: GUESS (medium) looked-up form for index 0x16A
    if (!form)
        return 0;
    TESWorldSpace* world = TESObjectREFR_GetWorldSpace((TESObjectREFR*)g_pPlayer);  // src: GUESS (medium) return type from header prototype
    unsigned cmp = BGSListForm_GetItemIndex((BGSListForm*)form, (const TESForm*)world);  // src: GUESS (low) comparison result, sign tested below
    char flag = g_PlayerCharacter_FinishLoadGame_flag;  // src: GUESS (medium) current value of the flag byte
    if ((int)cmp >= 0)
        flag = 1;
    g_PlayerCharacter_FinishLoadGame_flag = flag;
    return cmp;  // src: GUESS (low)
}
