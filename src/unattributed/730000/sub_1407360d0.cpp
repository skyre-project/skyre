// name: `anonymous namespace'::DoKnockAction  // src: LE_MAP (?DoKnockAction@?A0x18bb78a3@@YAXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407360d0 -- fire a TES action event for obj: build a stack TESActionData (vtbl 0x1418058f8) via
// sub_1401f3a20(&ad, 2, obj, <actor ref from sub_1401c8530 if flag +0xc2b else 0>, 0), initialise its sub-blocks,
// dispatch sub_14078db80(&ad), poke the HUD (sub_1408f9e40) when obj is the player, then switch the vtbl to the base
// BGSActionData (0x1418058c0) and tear down the blocks with sub_140eb1100 / sub_1401f3900.
#include "types/BGSKeyword.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "global_names.h"  // global names
struct ActionInput;
struct BGSKeyword;
struct TESActionData;
struct PlayerCamera;

namespace {
// Struct_1407360d0_playerRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407360d0_playerRef {
    unsigned char _pad_0[0x378];
    void* actor;  // 378  src: GUESS (low)
    unsigned char _pad_380[0x8AB];
    char isKeywordSet;  // C2B  src: GUESS (low)
    unsigned char _pad_C2C[0x4];
};
static_assert(sizeof(Struct_1407360d0_playerRef) == 0xC30, "Struct_1407360d0_playerRef layout");
}

extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" void* DAT_1431df300;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" ActionInput* ActionInput_ctor(ActionInput*, int, void*, BGSKeyword*, void*);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void*);  // 14023fea0
extern "C" void TESActionData_Process(TESActionData*);  // 14078db80
extern "C" void PlayerCamera_StartBleedoutMode(PlayerCamera*);  // 1408f9e40
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(ActionInput*);  // 1401f3900

extern "C" void sub_1407360d0(Actor* obj /* src: GUESS (medium) (event target object) */) {
    struct {
        void* vtbl[5];
        char l40[8];
        char l38[40];
        unsigned l10;
    } ad;
    Struct_1407360d0_playerRef* playerRef = (Struct_1407360d0_playerRef*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (global player/manager object)
    BGSKeyword* actor;  // src: GUESS (medium) (actor ref taken when flag +0xc2b is set)
    if (playerRef->isKeywordSet == 0)
        actor = 0;
    else
        actor = (BGSKeyword*)playerRef->actor;
    ActionInput_ctor((ActionInput*)&ad, 2, obj, actor, 0);
    ActionOutput_ctor(ad.l40);
    ad.l10 = 0;
    ad.vtbl[0] = vtbl_1418058f8;
    TESActionData_Process((TESActionData*)&ad);
    // HUD refresh only when the event target is the player
    if (obj == TESObjectREFR_pPlayerRefr)
        PlayerCamera_StartBleedoutMode(PlayerCamera_pInstance);
    // switch back to the base BGSActionData vtbl before teardown
    ad.vtbl[0] = vtbl_1418058c0;
    BSFixedString_Release(ad.l38);
    BSFixedString_Release(ad.l40);
    ActionInput_dtor_f3900((ActionInput*)&ad);
}
