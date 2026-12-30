// name: Papyrus_ObjectReference_Say  // src: EXE (Papyrus native registration "ObjectReference"."Say")
// sub_140a485f0: Papyrus ObjectReference.Say / topic info dialogue dispatch
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/DialogueItem.h"
#include "types/Actor.h"
#include "types/TESTopic.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a485f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a485f0_unk00 {
    unsigned char _pad_0[0x200];
    unsigned char unk200[0x8];  // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a485f0_unk00) == 0x208, "Struct_140a485f0_unk00 layout");
}

// Opaque_140a485f0_actorProc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a485f0_actorProc;

// Opaque_140a485f0_dialogueData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a485f0_dialogueData;

// Opaque_140a485f0_refPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a485f0_refPtr;

namespace {
// Struct_140a485f0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a485f0_actor {
    Struct_140a485f0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int formID;  // 14  src: GUESS (low) (field of Actor)
    unsigned char _pad_18[0xB0];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x2C];
    void* actorProc;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x10];
    unsigned int voiceTimer;  // 110  src: GUESS (low) (field of Actor)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140a485f0_actor) == 0x118, "Struct_140a485f0_actor layout");
}

typedef uint64_t u64;
struct VObj;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_VoiceSoundFunction(long long* self, int* out, TESTopic* p3, Actor* p4, long long p5);  // 1402dfef0
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void DialogueItem_FirstResponse(DialogueItem* self);  // 1405ec750
extern "C" void DialogueItem_RunResult(DialogueItem* self, unsigned a, bool b);  // 1405ec7b0
extern "C" bool Actor_GetEssential(char* self, bool alt);  // 140674000
extern "C" unsigned Actor_GetCurrentProcessType(char* self);  // 140675520
extern "C" void Actor_VoiceSoundFunctionEx(char* self, void* out, TESTopic* p3, char* p4, void* p5, bool p6, bool unusedArg, bool p8);  // 14068ddc0
extern "C" void Actor_SayToCallBack(unsigned a, bool set);  // 1406a1d70
extern "C" unsigned Actor_GetProcessLevel_af250(char* self);  // 1406af250
extern "C" long long AIProcess_ProcessGreet_e9d90(long long self, long long* param_2, TESTopic* param_3, long long param_4, bool param_5, bool param_6, bool param_7, bool activateNow);  // 1406e9d90
extern "C" void sub_1406f1bd0(char* a, char* b);
extern "C" void AIProcess_ClearDialogTarget(char* a);  // 1406f21f0
extern "C" u64* AIProcess_ClearGreetingInfoData(char* self);  // 1406f3e70
extern "C" void AIProcess_ClearLipAnim(char* self, char* other);  // 1406f6130
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" void AIProcess_ClearScriptHeadTrackTarget(char* self, unsigned char flag);  // 1406fe7c0
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(char* self, unsigned* out, unsigned idx);  // 1406ff0a0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219deb8;
extern "C" void* DAT_14219d180;
extern "C" char DAT_14219ddd4;
extern "C" void* DAT_14219d640;
extern "C" char* DAT_143230778;

namespace {

struct OutParam12 {
    unsigned int f0;
    char f4;
    int f8;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* b = p;
        if (b) {
            volatile long* rc = (volatile long*)(b + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = b + 0x20;
                (*(void (**)(char*))(*(char**)sub + 8))(sub);
            }
        }
    }
};

}  // namespace

extern "C" void sub_140a485f0(BSScript__Internal__VirtualMachine* vmObj /* src: GUESS (low) */, int stackId /* src: GUESS (low) */, TESObjectREFR* speaker /* src: GUESS (medium) */, TESTopic* topicInfo /* src: GUESS (medium) */, Actor* altTarget /* src: GUESS (low) */, bool useOverride /* src: GUESS (low) */) {
    if (topicInfo) {
        Opaque_140a485f0_dialogueData* dialogueData;  // src: GUESS (low)
        if (useOverride) {
            if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                    crt_atexit(dtor_14173c080);
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                }
            }
            dialogueData = nullptr;
            if (g_Papyrus_ObjectReference_Say_flag)
                dialogueData = (Opaque_140a485f0_dialogueData*)g_Papyrus_ObjectReference_Say_ptr;
        } else {
            dialogueData = nullptr;
        }

        Struct_140a485f0_actor* actor = nullptr;  // src: GUESS (medium)
        if (speaker->formType == FormType::kActorCharacter)
            actor = (Struct_140a485f0_actor*)speaker;

        if (actor) {
            if (actor->actorProc &&
                !((TESObjectREFR*)actor)->IsDead(true)) {
                actor->voiceTimer = 0xBF800000u;
                AIProcess_ClearLipAnim((char*)actor->actorProc, (char*)actor);
                AIProcess_ClearDialogTarget((char*)actor->actorProc);
                if (!Actor_GetCurrentProcessType((char*)actor)) {
                    unsigned int handleValue = 0;  // src: GUESS (low)
                    unsigned* handlePtr = AIProcess_GetCurrentHeadTrackTarget((char*)actor->actorProc, &handleValue, 2);  // src: GUESS (low)
                    {
                        RefGuard guard;  // src: GUESS (low)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, &guard.p);
                        AIProcess_ClearScriptHeadTrackTarget((char*)actor->actorProc, 0);
                        Opaque_140a485f0_refPtr* refPtr = (Opaque_140a485f0_refPtr*)guard.p;  // src: GUESS (low)
                        AIProcess_SetActionHeadtrackTarget((char*)actor->actorProc, (char*)refPtr);
                        AIProcess_ClearGreetingInfoData((char*)actor->actorProc);
                    }
                } else {
                    if (useOverride) {
                        OutParam12 outParam;  // src: GUESS (low)
                        outParam.f0 = 0xFFFFFFFFu;
                        outParam.f4 = 0;
                        outParam.f8 = 0;
                        Actor_VoiceSoundFunctionEx((char*)actor, &outParam, topicInfo, (char*)actor, dialogueData, false, false, true);
                        Actor_SayToCallBack(actor->formID, true);
                        (*(void (**)(char*))(actor->vtbl)->unk200)((char*)actor);
                        return;
                    }
                }

                if (PlayerCharacter_IsSleepingorResting(g_pPlayer) ||
                    Actor_GetProcessLevel_af250((char*)actor) ||
                    (Actor_GetEssential((char*)actor, true) && (actor->stateFlags & 0x1E00000u) == 0xE00000u)) {
                    DialogueItem* dialogueObj = topicInfo->CreateDialogueItem((Actor*)actor, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (low)
                    if (dialogueObj) {
                        DialogueItem_FirstResponse(dialogueObj);
                        DialogueItem_RunResult(dialogueObj, 0, false);
                        DialogueItem_RunResult(dialogueObj, 1, false);
                        DialogueItem_dtor(dialogueObj);
                        operator_delete_sized(dialogueObj, 0x48);
                    }
                } else {
                    AIProcess_ProcessGreet_e9d90((long long)actor->actorProc, (long long*)actor, topicInfo, 0, false, false, true, true);
                }
            } else {
                Opaque_140a485f0_actorProc* actorProc = (Opaque_140a485f0_actorProc*)actor->actorProc;  // src: GUESS (low)
                if (actorProc)
                    sub_1406f1bd0((char*)actorProc, nullptr);
            }
        } else {
            speaker->SetSayToTopic(topicInfo);
            TESForm* speakTarget = speaker;  // src: GUESS (low)
            Actor* targetOverride = altTarget;  // src: GUESS (low)
            if (altTarget)
                speakTarget = altTarget;
            DialogueItem* speakResult = topicInfo->CreateDialogueItem((Actor*)speakTarget, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (low)
            if (speakResult)
                speaker->SetSayToTopicInfo(speakResult);
            OutParam12 outParam2;  // src: GUESS (low)
            outParam2.f0 = 0xFFFFFFFFu;
            outParam2.f4 = 0;
            outParam2.f8 = 0;
            TESObjectREFR_VoiceSoundFunction((long long*)speaker, (int*)&outParam2, topicInfo, targetOverride, (long long)dialogueData);
        }
    } else {
        SkyrimScript_LogFormError(speaker, "cannot speak a None topic info", vmObj, stackId, 2);
    }
}
