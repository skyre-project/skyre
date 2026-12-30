// name: `anonymous namespace'::PlayFurnitureAnimation  // src: LE_MAP (?PlayFurnitureAnimation@?A0x18bb78a3@@YA_NAAVAIProcess@@AAVActor@@_NABVNiPoint3@@MPBVTESIdleForm@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407366d0 -- build a TESActionData-style action object for actor a2 against target a6 (a
// 7-argument fn: a4 = position, a5 (stack float) = z offset, a7 = out qword cleared), ask the
// actor whether the action can run via sub_1406af270, then run it with sub_14078db80.  On the
// way it lazily builds the three BSFixedString statics "idleChairGetUp" / "idleBedGetUp" /
// "idleSleepGetUp" (magic statics) and sends the matching ones to the actor's process (+0x38)
// depending on the sit/sleep state bits (0x3c000) of its flags.  Returns the run result.
#include "types/BGSKeyword.h"
#include "types/TESIdleForm.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct ActionInput;
struct BGSKeyword;
struct IAnimationGraphManagerHolder;

namespace {
// Struct_1407366d0_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407366d0_defaultObjMgr {
    unsigned char _pad_0[0x1D8];
    void* idleSource;  // 1D8  src: GUESS (low)
    unsigned char _pad_1E0[0xA17];
    char isKeywordSet;  // BF7  src: GUESS (low)
};
static_assert(sizeof(Struct_1407366d0_defaultObjMgr) == 0xBF8, "Struct_1407366d0_defaultObjMgr layout");
}

extern "C" char DAT_1432442d0[];
extern "C" int DAT_1432442d8;
extern "C" char DAT_1432442e0[];
extern "C" int DAT_1432442e8;
extern "C" char DAT_1432442f0[];
extern "C" int DAT_1432442f8;
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" char Actor_SetupTweenerForNextIdleTargetLocAndOrient(Actor* self, char* a2, unsigned char a3, void* a4, void* a5);  // 1406af270
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void Actor_GetTweenerTimeRemaining(Actor* t);  // 1406adf80
extern "C" char TESActionData_Process(void* obj);  // 14078db80
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void* BSFixedString_ctor_b0f90(void* slot, const char* str);  // 140eb0f90
extern "C" unsigned char sub_140547c60(IAnimationGraphManagerHolder* self, void* a);
extern "C" void Actor_ClearTweenerData(Actor* t);  // 1406af440
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void BSFixedString_Release_On_9a6e0();  // 14179a6e0
extern "C" void BSFixedString_Release_On_9a6d0();  // 14179a6d0
extern "C" void BSFixedString_Release_On_9a8e0();  // 14179a8e0

namespace {
struct ActionObj {
    void* vtbl;                         // +0x00
    char body[0x20];                    // +0x08 (built by sub_1401f3a20)
    char sub[8];                        // +0x28 (sub_14023fea0)
    char str[0x18];                     // +0x30
    void* target;                       // +0x48
    char pad[0x8];                      // +0x50
    int zero;                           // +0x58
    int pad2;
};
struct Vec3 {
    float x, y, z;
};
}  // namespace

extern "C" unsigned char sub_1407366d0(AIProcess* actionCtx /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, unsigned char actionFlags /* src: GUESS (low) */, const float* position /* src: GUESS (medium) */, float zOffset /* src: GUESS (medium) */, TESIdleForm* targetRef /* src: GUESS (low) */, s64* resultOut /* src: GUESS (medium) */) {
    Struct_1407366d0_defaultObjMgr* defaultObjMgr = (Struct_1407366d0_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium)
    BGSKeyword* idleSource = 0;  // src: GUESS (low)
    if (defaultObjMgr->isKeywordSet) idleSource = (BGSKeyword*)defaultObjMgr->idleSource;
    ActionObj actionObj;  // src: GUESS (medium)
    ActionInput_ctor((ActionInput*)&actionObj, 2, actor, idleSource, 0);
    ActionOutput_ctor(actionObj.sub);
    actionObj.zero = 0;
    actionObj.vtbl = vtbl_1418058f8;
    unsigned char canRun = 0;  // src: GUESS (medium)
    if (targetRef) {
        float heading = actor->GetHeading(0);  // src: GUESS (medium)
        Vec3 offset;  // src: GUESS (low)
        *(long long*)&offset = 0;
        offset.z = zOffset - heading;
        Vec3 posDelta;  // src: GUESS (medium)
        posDelta.x = position[0] - actor->data.location.x;
        posDelta.y = position[1] - actor->data.location.y;
        posDelta.z = position[2] - actor->data.location.z;
        canRun = Actor_SetupTweenerForNextIdleTargetLocAndOrient(actor, (char*)targetRef, actionFlags, &posDelta, &offset);
        if (!canRun) {
            TESObjectREFR_SetLocationOnReference(actor, position);
            actor->SetHeading(zOffset);
        }
        actionCtx->StopCurrentIdle(actor, 0);
        BSFixedString_assign_b11e0(actionObj.sub, &targetRef->animEventName);
    }
    actionObj.target = targetRef;
    *resultOut = 0;
    if (canRun && actor->IsMovementAnimationDriven()) Actor_GetTweenerTimeRemaining(actor);
    unsigned char runResult = TESActionData_Process(&actionObj);  // src: GUESS (medium)

    // Lazily build the idle-name statics (magic statics guard pattern).
    if (PlayFurnitureAnimation_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayFurnitureAnimation_guard);
        if (PlayFurnitureAnimation_guard == -1) {
            BSFixedString_ctor_b0f90(g_stridleChairGetUp, "idleChairGetUp");
            crt_atexit(BSFixedString_Release_On_9a6e0);
            crt_Init_thread_footer(&PlayFurnitureAnimation_guard);
        }
    }
    if (PlayFurnitureAnimation_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayFurnitureAnimation_guard_2);
        if (PlayFurnitureAnimation_guard_2 == -1) {
            BSFixedString_ctor_b0f90(g_stridleBedGetUp, "idleBedGetUp");
            crt_atexit(BSFixedString_Release_On_9a6d0);
            crt_Init_thread_footer(&PlayFurnitureAnimation_guard_2);
        }
    }
    if (PlayFurnitureAnimation_guard_3 > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayFurnitureAnimation_guard_3);
        if (PlayFurnitureAnimation_guard_3 == -1) {
            BSFixedString_ctor_b0f90(g_stridleSleepGetUp, "idleSleepGetUp");
            crt_atexit(BSFixedString_Release_On_9a8e0);
            crt_Init_thread_footer(&PlayFurnitureAnimation_guard_3);
        }
    }
    unsigned sitSleepBits = actor->actorState1.lifeState & 0x3C000;  // src: GUESS (medium)
    if (sitSleepBits < 0x4000 || sitSleepBits > 0x10000) {
        sub_140547c60(&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleBedGetUp);
        sub_140547c60(&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleSleepGetUp);
    } else {
        sub_140547c60(&static_cast<IAnimationGraphManagerHolder&>(*actor), g_stridleChairGetUp);
    }
    if (!runResult) Actor_ClearTweenerData(actor);  // src: GUESS (low)
    actionObj.vtbl = vtbl_1418058c0;
    BSFixedString_Release(actionObj.str);
    BSFixedString_Release(actionObj.sub);
    ActionInput_dtor_f3900((ActionInput*)&actionObj);
    return runResult;  // src: GUESS (low)
}
