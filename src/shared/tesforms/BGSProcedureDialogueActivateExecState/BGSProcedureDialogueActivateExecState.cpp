// BGSProcedureDialogueActivateExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDialogueActivateExecState.h
#include "types/IBSTCreator.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedureDialogueActivateExecState.h"
#include "types/TESPackage.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/Struct_140463800.h"
#include "types/Struct_140461e60.h"
#include "types/BSPathingRequest.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/Pathing.h"
#include <stddef.h>
#include <new>
#include "types/TESWorldSpace.h"
#include "types/PathingRequest.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"
#include "types/Struct_14045c070.h"

namespace {
// Struct_ReqRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReqRef_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140464410_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140464410_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140464410_held) == 0x10, "Struct_140464410_held layout");
}

namespace {
// Struct_1404634d0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404634d0_mgr {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    char* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404634d0_mgr) == 0x1A8, "Struct_1404634d0_mgr layout");
}

namespace {
// Struct_140462fe0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462fe0_held {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140462fe0_held) == 0x30, "Struct_140462fe0_held layout");
}
struct PlayerCharacter;
// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;

// Opaque_1404634d0_mgr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404634d0_mgr3;
extern "C" char* BGSTopicSubtypeUnion_ctor(char* a) throw(...);  // 1403ae540
extern "C" char DAT_1418ca2b0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
extern "C" void Actor_EndInterruptPackage(char* self, char quick);  // 140687080
extern "C" void* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" int Actor_GetProcessLevel_af250(char* self);  // 1406af250
extern "C" int BGSProcedureDialogueActivateExecState_ProcessHigh(char* self, char*** ctx);  // 140463800
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" long long* BGSDialogueEvent_ctor(long long* s, BGSLocation* a, TESObjectREFR* o1, char* o2);  // 140530450
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, Opaque_1406a58b0_loc* d);
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" int BGSProcessContext_SetNodeSucceeded(char*** self);  // 1404965e0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_1420b3a70;
extern "C" float DAT_1417e2820;
extern "C" unsigned long long BGSTopicSubtypeUnion_SaveGame(unsigned int* self, BGSSaveGameBuffer* apSaveGameBuffer);  // 1403ae840
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct SmartPtr {
    void* p;
    __forceinline SmartPtr(void* v) : p(v) {
        if (p) _InterlockedIncrement((volatile long*)((char*)p + 8));
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StreamWrap {
    void* data[6];
    __forceinline StreamWrap(char* b) {
        PathingStreamSaveGame_ctor((char*)data, b);
    }
    __forceinline ~StreamWrap() {
        PathingStreamSaveGame_dtor(data);
    }
};
}
typedef unsigned long long u64;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSTopicSubtypeUnion_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1403ae8c0
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df628[];
extern "C" unsigned int DAT_14219e55c;
extern "C" u64 DAT_1431ec6c8;
namespace {

struct FixedStr {
    u64 data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct StreamWrap_1404634d0 {
    void* vtbl[2];
    __forceinline StreamWrap_1404634d0(char* b) { PathingStreamLoadGame_ctor((char*)this, b); }
    __forceinline ~StreamWrap_1404634d0() { PathingStreamLoadGame_dtor(vtbl); }
};

struct SmartPtr_1404634d0 {
    RefObj* p;
    __forceinline SmartPtr_1404634d0() : p(0) {}
    __forceinline ~SmartPtr_1404634d0() {
        RefObj* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

}
extern "C" char DAT_1418c6910[];
extern "C" unsigned int BGSTopicSubtypeUnion_dtor(char* a);  // 1403ae560
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140463800_c38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140463800_c38 {
    unsigned char _pad_0[0x18];
    float topicData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140463800_c38) == 0x1C, "Struct_140463800_c38 layout");
}
namespace {
// Struct_140463800_dialogueExecState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140463800_dialogueExecState {
    unsigned char _pad_0[0xC];
    unsigned int initiatingActorHandle;  // 0C  // src: FO4_PDB (confidence: medium) (BGSProcedureDialogueExecState::hInitiatingActor)
    unsigned int targetActorHandle;                  // 10  src: GUESS (low) (field of BGSProcedureDialogueExecState)
};
static_assert(sizeof(Struct_140463800_dialogueExecState) == 0x14, "Struct_140463800_dialogueExecState layout");
}
namespace {
// Struct_140463800_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140463800_req {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140463800_req) == 0x10, "Struct_140463800_req layout");
}
// Opaque_140463800_argC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140463800_argC;
// Opaque_140463800_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140463800_mgr;
namespace {
// Struct_140463800_pkg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140463800_pkg {
    unsigned char _pad_0[0xB2];
    unsigned char isPaused;  // B2  src: GUESS (low)
    unsigned char _pad_B3[0x2];
    unsigned char isPlaying;  // B5  src: GUESS (low)
    unsigned char _pad_B6[0x2];
};
static_assert(sizeof(Struct_140463800_pkg) == 0xB8, "Struct_140463800_pkg layout");
}
typedef uint64_t u64;
struct TESObjectREFR;
struct Actor;
struct Self;
struct T;
struct Request;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BGSAIOperationsMeter_CheckAndLogPermissionForPathing(unsigned* self);  // 140447930
extern "C" void* BSTSmartPointer_assign_sub(void** self, PathingRequest* p);  // 140461760
extern "C" long long sub_140461e60(char* self, void** objRef);
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void Actor_InitiateWaitForDialoguePackage(Actor* self);  // 1406812a0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" unsigned char Actor_GetCurrentPathfindingGoal_a6ff0(Actor* self, void* param_2);  // 1406a6ff0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Request* BSPathingRequest_ctor(Request* self);  // 1411cb830
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(char* self, int v);  // 1411cbef0
extern "C" float DAT_1417f6ba8;
extern "C" float DAT_14209f938;
extern "C" float DAT_1420a0358;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_1431df300;
extern "C" unsigned* DAT_1431e7768;
extern "C" u64 DAT_1431ec6c0;
extern "C" float DAT_143275608;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct Vec3 {
    float x, y, z;
};

struct SubArg {
    void* p0;
    void* p1;
    uint16_t w;
    uint8_t b;
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* base = (char*)&((Struct_ReqRef_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct ReqRef {
    char* p;
    __forceinline ReqRef() : p(nullptr) {}
    __forceinline ~ReqRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReqRef_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TempPathObj {
    char buf[48];
    __forceinline ~TempPathObj() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}
struct BGSLocation;
namespace {
// Struct_1404640a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404640a0_ctx {
    unsigned char _pad_0[0x8];
    char* waitLocation;  // 08  // src: FO4_PDB (confidence: high) (BGSProcedureDialogueActivateExecState::pWaitLocation)
    unsigned char _pad_10[0x10];
    unsigned char actorToSpeakToHandle[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSProcedureDialogueActivateExecState)
};
static_assert(sizeof(Struct_1404640a0_ctx) == 0x28, "Struct_1404640a0_ctx layout");
}

namespace {
// the constructor's parts: the vtable comes from the base, so the object is partly built when a member's ctor runs
struct ExecStateBase140462e00 {
    void* vtbl;
    ExecStateBase140462e00() { vtbl = BGSProcedureDialogueActivateExecState_vftable; }
    __declspec(noinline) ~ExecStateBase140462e00() { vtbl = BGSProcedureDialogueActivateExecState_vftable; }
};
struct ExecStateTopic140462e00 {
    char bytes[0x10];
    ExecStateTopic140462e00() { BGSTopicSubtypeUnion_ctor(bytes); }
};
struct ExecStateBody140462e00 : ExecStateBase140462e00 {
    unsigned long long waitLocation, targetTriggerLocation, pathRequest;   // 08
    unsigned int actorToSpeakToHandle;                                     // 20
    float aiSocialTimerToWaitForEvent;                                     // 24
    ExecStateTopic140462e00 topicSelection;                                // 28
    unsigned long long dialogueExecState;                                  // 38
    unsigned short headTrackTarget;                                        // 40
    unsigned char scenePlaying;                                            // 42
    ExecStateBody140462e00() : waitLocation(0), targetTriggerLocation(0), pathRequest(0), actorToSpeakToHandle(0),
        aiSocialTimerToWaitForEvent(-1.0f), dialogueExecState(0), headTrackTarget(0), scenePlaying(0) {}
};
}

// sub_140462e00  name: BGSProcedureDialogueActivateExecState::BGSProcedureDialogueActivateExecState  // src: FO4_PDB (BGSProcedureDialogueActivateExecState::BGSProcedureDialogueActivateExecState, vtref sim 0.83)
// BGSProcedureDialogueActivateExecState ctor: init fields, construct sub-object at +0x28, return this.
// body: MUDCRAB (skyrim/ai/BGSProcedureDialogueActivateExecState_462e00.cpp)
BGSProcedureDialogueActivateExecState* BGSProcedureDialogueActivateExecState::Construct() {
    SKD_FN(140462e00);
    ((ExecStateBody140462e00*)this)->ExecStateBody140462e00::ExecStateBody140462e00();
    return this;
}

// sub_140462fe0  name: BGSProcedureDialogueActivateExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureDialogueActivateExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureDialogueActivateExecState)
// Releases the three held objects at +0x8/+0x10/+0x38 and drops one ref on the resolved handle at +0x20.
int BGSProcedureDialogueActivateExecState::RecycleChildren() {
    SKD_FN(140462fe0);
    char* resolved = 0;  // src: GUESS (medium)
    char ret = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actorToSpeakToHandle, &resolved);  // src: GUESS (medium)
    Struct_140462fe0_held* held = (Struct_140462fe0_held*)resolved;  // src: GUESS (medium)
    if (held) {
        TESPackage* pkg = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)held);  // src: GUESS (medium)
        if (pkg && ((pkg->packData.packFlags >> 5) & 1))
            Actor_EndInterruptPackage((char*)held, 0);
    }
    IAIWorldLocation* obj = this->waitLocation;  // src: GUESS (low)
    if (obj) {
        char* key = ((char* (*)(char*))(*(IAIWorldLocation_vtbl**)obj)->QType)((char*)obj);  // src: GUESS (low)
        void* mgr = BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long found = BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low)
        if (found) {
            char* foundObj = (char*)found;  // src: GUESS (low)
            ret = ((unsigned long long (*)(char*, char*))(*(const IBSTCreator_vtbl**)foundObj)->Destroy)(foundObj, (char*)obj);
        }
    }
    obj = (IAIWorldLocation*)this->targetTriggerLocation;
    if (obj) {
        char* key = ((char* (*)(char*))(*(IAIWorldLocation_vtbl**)obj)->QType)((char*)obj);  // src: GUESS (low)
        void* mgr = BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long found = BSTFactoryManager_GetFactory((char*)mgr, (unsigned long long*)key);  // src: GUESS (low)
        if (found) {
            char* foundObj = (char*)found;  // src: GUESS (low)
            ret = ((unsigned long long (*)(char*, char*))(*(const IBSTCreator_vtbl**)foundObj)->Destroy)(foundObj, (char*)obj);
        }
    }
    obj = (IAIWorldLocation*)this->dialogueExecState;
    if (obj) {
        char* key = ((char* (*)(char*))(*(IAIWorldLocation_vtbl**)obj)->IsRefAt)((char*)obj);  // src: GUESS (low)
        void* mgr = BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        unsigned long long found = BSTScatterTable_Lookup_5d070((char*)mgr, (unsigned long long*)key);  // src: GUESS (low)
        if (found) {
            char* foundObj = (char*)found;  // src: GUESS (low)
            ret = ((unsigned long long (*)(char*, char*))(*(const IBSTCreator_vtbl**)foundObj)->Destroy)(foundObj, (char*)obj);
        }
    }
    this->waitLocation = 0;
    this->targetTriggerLocation = 0;
    this->dialogueExecState = 0;
    if (held) {
        long refs = _InterlockedDecrement((volatile long*)&held->refCount);  // src: GUESS (medium)
        ret = refs;
        if ((refs & 0x3ff) == 0)
            ((NiRefObject*)&held->handleRefObject)->DeleteThis();
    }
    return ret;
}

// sub_140463150  name: BGSProcedureDialogueActivateExecState::ExecuteState  // src: GUESS (confidence: low) (dispatch on handle state 0..3)
// Dispatches on handle state (0..3): resolves a ref, notifies, releases it.
int BGSProcedureDialogueActivateExecState::ExecuteState(char*** handleSlot /* src: GUESS (medium) */) {
    SKD_FN(140463150);
    // Same object as execState, viewed through its dialogue-activate exec-state type.
    BGSProcedureDialogueActivateExecState* const self = this;  // src: GUESS (medium)
    int handleState = Actor_GetProcessLevel_af250(**handleSlot);  // src: GUESS (medium)
    if (handleState >= 0) {
        if (handleState <= 1) {
            return BGSProcedureDialogueActivateExecState_ProcessHigh((char*)this, handleSlot);
        } else if (handleState <= 3) {
            TESObjectREFR* target = 0;  // src: GUESS (low) resolved ref, refcounted
            TESObjectREFR* resolved = 0;  // src: GUESS (low) out-param of handle lookup
            Actor* actor = (Actor*)(**handleSlot);  // src: GUESS (medium)
            if (actor->currentProcess) {
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actorToSpeakToHandle, (char**)&resolved);
                target = resolved;
                if (target) {
                    unsigned targetFlags = target->formFlags;  // src: GUESS (low)
                    if ((targetFlags & 0x20) == 0 && (targetFlags & 0x800) == 0) {
                        IAIWorldLocation* filter = self->waitLocation;  // src: GUESS (low)
                        if (filter && filter->IsRefAt(actor)) {
                            if ((char*)target != (char*)g_pPlayer) {
                                BGSLocation* targetLoc = actor->GetCurrentLocation();  // src: GUESS (medium)
                                s64 eventData[4];  // src: GUESS (low)
                                BGSDialogueEvent_ctor(eventData, targetLoc, actor, (char*)target);
                                BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
                                storyMgr->AddEvent_Impl(BGSDialogueEvent_uiIndex, eventData);
                            }
                        } else if (Actor_IsPathingComplete(actor)) {
                            Actor_RefreshEquippedActorValueCharge_a58b0(actor, target, kFloat_Neg1, 0);
                        }
                    }
                    ((Actor*)target)->EndDialogue();
                }
            }
            handleState = BGSProcessContext_SetNodeSucceeded(handleSlot);  // src: GUESS (low)
            if (target) {
                // Drop the reference taken on target; the low 10 bits of the count gate release.
                long oldCount = _InterlockedExchangeAdd((volatile long*)&target->_refCount, -1);  // src: GUESS (medium)
                unsigned refCount = oldCount - 1;  // src: GUESS (medium)
                handleState = refCount;
                if ((refCount & 0x3ff) == 0)
                    static_cast<BSHandleRefObject&>(*target).DeleteThis();  // vtable slot 1
            }
        }
    }
    return handleState;  // src: GUESS (low)
}

// sub_1404632c0  name: BGSProcedureDialogueActivateExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureDialogueActivateExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureDialogueActivateExecState)
// sub_1404632c0: serializes two polymorphic sub-objects, a handle ref, sub-fields, and a smart pointer.
void BGSProcedureDialogueActivateExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */) {
    SKD_FN(1404632c0);
    bool hasFirst = this->waitLocation != nullptr;  // src: GUESS (medium) presence flag for unk08
    bool hasSecond = this->targetTriggerLocation != nullptr;  // src: GUESS (medium) presence flag for unk10
    bool hasThird = this->dialogueExecState != nullptr;  // src: GUESS (medium) presence flag for unk38

    buf->SaveDataEndian(&hasFirst, 1);
    if (hasFirst) {
        BGSAIWorldLocationRefRadius* obj = (BGSAIWorldLocationRefRadius*)this->waitLocation;  // src: GUESS (confidence: medium) (read off the code: obj -> BGSAIWorldLocationRefRadius)
        const char** s = (const char**)(((const char*** (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj));  // src: GUESS (low) name string returned by vfunc 0x98
        buf->SaveString(*s);
        obj = (BGSAIWorldLocationRefRadius*)this->waitLocation;
        ((void (*)(void*, char*))(*(IAIWorldLocation_vtbl**)obj)->SaveGame)(obj, (char*)buf);
    }

    buf->SaveDataEndian(&hasSecond, 1);
    if (hasSecond) {
        void* obj = this->targetTriggerLocation;
        const char** s = (const char**)(((const char*** (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj));  // src: GUESS (low) name string returned by vfunc 0x98
        buf->SaveString(*s);
        obj = this->targetTriggerLocation;
        ((void (*)(void*, char*))(*(IAIWorldLocation_vtbl**)obj)->SaveGame)(obj, (char*)buf);
    }

    unsigned handle = this->actorToSpeakToHandle;  // src: GUESS (medium) form id passed to handle lookup
    char* handlePtr = nullptr;  // src: GUESS (medium) out-pointer filled by the lookup
    {
        RefGuard g{nullptr};  // src: GUESS (low) scope guard that releases the looked-up ref
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &handlePtr);
        g.p = handlePtr;
        buf->WriteTag3((unsigned long long)handlePtr);
    }

    BGSTopicSubtypeUnion_SaveGame((unsigned int*)&this->topicSelection[0], buf);
    buf->SaveDataEndian(&hasThird, 1);
    if (hasThird) {
        void* obj = this->dialogueExecState;
        ((void (*)(void*, char*, __int64))(*(IAIWorldLocation_vtbl**)obj)->GetOrientation)(obj, (char*)buf, (__int64)extra);
    }

    buf->SaveDataEndian(&this->headTrackTarget, 1);

    StreamWrap wrap((char*)buf);  // src: GUESS (low) stream adapter over the save buffer
    {
        SmartPtr sp(this->pathRequest);  // src: GUESS (low) ref-counted holder for unk18
        (*(void (**)(void*, SmartPtr*))((uintptr_t)wrap.data[0] + 0x60))(wrap.data, &sp);
    }
}

// sub_1404634d0  name: BGSProcedureDialogueActivateExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureDialogueActivateExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureDialogueActivateExecState)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404634d0: deserializes package/procedure data, actor handle, conditions, and target ref
void BGSProcedureDialogueActivateExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* packageData /* src: GUESS (low) */) {
    SKD_FN(1404634d0);
    char hasFirst = 0;  // src: GUESS (medium)
    char hasSecond = 0;  // src: GUESS (medium)
    char hasThird = 0;  // src: GUESS (medium)

    stream->LoadDataEndian(&hasFirst, 1);
    if (hasFirst) {
        FixedStr waitKey;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&waitKey.data);
        IAIWorldLocation* obj1 = 0;  // src: GUESS (medium)
        Struct_1404634d0_mgr* mgr = (Struct_1404634d0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned int hash1;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hash1, waitKey.data);
        char* table = mgr->table;  // src: GUESS (medium)
        if (table) {
            u64* entry = (u64*)(table + 0x18ULL * (hash1 & (mgr->capacity - 1)));  // src: GUESS (medium)
            if (entry[2]) {
                while (entry[0] != waitKey.data) {
                    entry = (u64*)entry[2];
                    if (entry == (u64*)mgr->sentinel)
                        goto done1;
                }
                void* fac = (void*)entry[1];  // src: GUESS (medium)
                if (fac)
                    obj1 = (IAIWorldLocation*)((IBSTCreator*)fac)->CreateImpl();
            }
        }
    done1:
        (*(void (**)(void*, char*))(*(u64*)obj1 + 0xa8))(obj1, (char*)stream);
        this->waitLocation = obj1;
    }

    stream->LoadDataEndian(&hasSecond, 1);
    if (hasSecond) {
        FixedStr targetKey;  // src: GUESS (medium)
        stream->LoadStringA_140637c30(&targetKey.data);
        void* obj2 = 0;  // src: GUESS (medium)
        Struct_1404634d0_mgr* mgr = (Struct_1404634d0_mgr*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned int hash2;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hash2, targetKey.data);
        char* table = mgr->table;  // src: GUESS (medium)
        if (table) {
            u64* entry = (u64*)(table + 0x18ULL * (hash2 & (mgr->capacity - 1)));  // src: GUESS (medium)
            if (entry[2]) {
                while (entry[0] != targetKey.data) {
                    entry = (u64*)entry[2];
                    if (entry == (u64*)mgr->sentinel)
                        goto done2;
                }
                void* fac = (void*)entry[1];  // src: GUESS (medium)
                if (fac)
                    obj2 = ((IBSTCreator*)fac)->CreateImpl();
            }
        }
    done2:
        (*(void (**)(void*, char*))(*(u64*)obj2 + 0xa8))(obj2, (char*)stream);
        this->targetTriggerLocation = obj2;
    }

    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Actor* actor = (Actor*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df628, 0);  // src: GUESS (medium)
    unsigned int handle;  // src: GUESS (medium)
    if (!actor || (actor->_refCount & 0x3ff) != 0) {
        unsigned int tmpHandle;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&tmpHandle, actor);
        handle = tmpHandle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->actorToSpeakToHandle = handle;

    BGSTopicSubtypeUnion_LoadGame((char*)&this->topicSelection[0], stream);
    this->dialogueExecState = 0;
    stream->LoadDataEndian(&hasThird, 1);
    if (hasThird) {
        void* obj3 = 0;  // src: GUESS (medium)
        Opaque_1404634d0_mgr3* mgr3 = (Opaque_1404634d0_mgr3*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        u64 fac3 = BSTScatterTable_Lookup_5d070((char*)mgr3, &BGSTypedItem_BGSProcedureDialogueExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (medium)
        if (fac3)
            obj3 = (*(void* (**)(u64))(*(u64*)fac3 + 8))(fac3);
        this->dialogueExecState = obj3;
        (*(void (**)(void*, char*, void*))(*(u64*)obj3 + 0x38))(obj3, (char*)stream, packageData);
    }

    stream->LoadDataEndian(&this->headTrackTarget, 1);

    StreamWrap_1404634d0 wrap((char*)stream);  // src: GUESS (medium)
    {
        SmartPtr_1404634d0 sp;  // src: GUESS (medium)
        (*(void (**)(StreamWrap_1404634d0*, RefObj**))((char*)wrap.vtbl[0] + 0x68))(&wrap, &sp.p);
        RefObj* newPtr = sp.p;  // src: GUESS (medium)
        RefObj* oldPtr = (RefObj*)this->pathRequest;  // src: GUESS (medium)
        if (newPtr != oldPtr) {
            if (newPtr)
                _InterlockedIncrement(&newPtr->refCount);
            this->pathRequest = newPtr;
            if (oldPtr && _InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1)
                ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
        }
    }
}

// sub_140464410  name: BGSProcedureDialogueActivateExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDialogueActivateExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDialogueActivateExecState)
BGSProcedureDialogueActivateExecState* BGSProcedureDialogueActivateExecState::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140464410);
    (*(void**)this) = BGSProcedureDialogueActivateExecState_vftable;
    this->RecycleChildren();
    BGSTopicSubtypeUnion_dtor((char*)&this->topicSelection[0]);
    Struct_140464410_held* held = (Struct_140464410_held*)this->pathRequest;  // src: GUESS (low) (refcounted object at +0x18)
    // drop one reference; the last owner runs the object's release slot
    if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
        ((PolymorphicObject*)held)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140463800  name: BGSProcedureDialogueActivateExecState::ProcessHigh  // src: FO4_PDB (order: between 1404634d0 and 1404642d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2401, here 2192)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140463800: package procedure update for "talk to / force-greet a target" (called by sub_140463150 while the
// actor's sub_1406af250 state is 0 or 1): a1 = procedure state {+8 location getter, +0x10 target filter, +0x18 path
// request, +0x20 target handle, +0x24 timer, +0x28 16 bytes copied to the dialogue item, +0x38 running item,
// +0x40/+0x41/+0x42 flags}, a2 = procedure context (*a2 -> actor).
//   target == player (DAT_1431df300): walk to the location (path request sub_1411cb830 / sub_1404d75a0 /
//     sub_1406a6250 / sub_1406a56b0) until within 100 units (dist^2 <= DAT_1417f6ba8), then create the dialogue item
//     through the factory DAT_1431ec6c0 (sub_14045d070) and fill it (+0xC actor handle, +0x10 target handle, +0x18).
//   target == another actor: with a middle-high process flag pair (+0xB5 / +0xB2) walk to the target (sub_1404e3260 /
//     sub_1404d71a0), then make the two actors face each other (sub_1406a5bf0) and set +0x42; without the process the
//     dialogue request sub_140530450 / sub_1405339b0 is queued and the timer +0x24 runs down.
// Retail evidence: every call's argument registers were checked against the asm (2026-11-16, quest agent), in particular
//   +0x2a6 sub_1404d75a0(DAT_1431df208, &tmp, vf+0x38(), vf+0x40(), [rsp+0x20] = vf+0x48())
//   +0x2b3 / +0x2ce the float returned by vf+0x50 goes to sub_1406a6250 as xmm3, [rsp+0x20] = 0
//   +0x2df / +0x679 `and al,0xfe; or al,2` on request byte +0x83
//   +0x3c6 / +0x401 / +0x704 / +0x731 sub_1406a5bf0(actor, &pos, xmm2 = DAT_1417e2820)
//   +0x591 sub_1402f41e0(actor, target, 0, 0) compared with DAT_1420a0358 squared (seta)
//   +0x669 sub_1406a6250(actor, a1+0x18, &tmp, xmm3 = DAT_1420a0358, [rsp+0x20] = 0)
//   +0x7cc timer: `comiss xmm0,0; jnc` -> count down by DAT_143275608, end the procedure (sub_140496600) at <= 0
// Promoted from draft fk06 (which already followed the asm at these points).
void BGSProcedureDialogueActivateExecState::ProcessHigh(char** ctx /* src: GUESS (high) */) {
    SKD_FN(140463800);
    Struct_140463800* procContext = (Struct_140463800*)*ctx;  // src: GUESS (low) holder read from procedure context
    Actor* actor = (Actor*)(procContext->actor);  // src: GUESS (medium) actor object
    if (!actor->currentProcess)
        return;

    Struct_140461e60* execState = (Struct_140461e60*)this->dialogueExecState;
    if (execState) {
        SubArg arg;
        arg.p0 = procContext;
        arg.p1 = execState;
        arg.w = 0;
        arg.b = 0;
        sub_140461e60((char*)execState, (void**)&arg);
        if ((uint8_t)arg.w) {
            ((void (*)(char* a1))BGSProcessContext_SetNodeSucceeded)((char*)ctx);
        }
        return;
    }

    HandleRef hTarget;
    unsigned* targetHandle = &this->actorToSpeakToHandle;  // src: GUESS (medium) target handle slot
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(targetHandle, &hTarget.p);
    Actor* target = (Actor*)(hTarget.p);  // src: GUESS (medium) resolved target
    if (!target) {
        BGSProcessContext_SetNodeFailed((char*)ctx);
        return;
    }

    if (target->IsDead(false)) {
        actor->EndDialogue();
        BGSProcessContext_SetNodeFailed((char*)ctx);
        return;
    }

    if (((char*)target) == TESObjectREFR_pPlayerRefr) {
        ReqRef currentRequest;
        Actor_GetCurrentPathingRequest(actor, &currentRequest.p);
        char* curReq = (char*)this->pathRequest;
        bool isPathDone;
        bool needMove = false;
        if (!curReq || (curReq == currentRequest.p && Actor_IsPathingComplete(actor))) {
            isPathDone = true;
        } else {
            isPathDone = false;
            if (!Actor_DidPathingFail(actor)) {
                Vec3 pos;
                pos.x = NiPoint3_INFINITY_POINT3;
                pos.y = g_ConstructElem34Range_float;
                pos.z = g_ConstructElem34Range_float_2;
                Actor_GetCurrentPathfindingGoal_a6ff0(actor, &pos);
                char* waitSpot = (char*)this->waitLocation;
                float* targetPos = (float*)((IAIWorldLocation*)waitSpot)->GetLocationCoord();
                pos.x -= targetPos[0];
                pos.y -= targetPos[1];
                float dz = pos.z - targetPos[2];
                float dist2 = (pos.y * pos.y + pos.x * pos.x) + dz * dz;
                if (dist2 <= kFloat_10000) {
                    return;
                }
                needMove = true;
            }
        }

        if (!needMove) {
            char* waitSpot = (char*)this->waitLocation;
            if (!waitSpot || ((IAIWorldLocation*)waitSpot)->IsRefAt(actor)) {
                if (isPathDone) {
                    char* targetSpot = (char*)this->targetTriggerLocation;
                    if (!targetSpot || ((IAIWorldLocation*)targetSpot)->IsRefAt(target)) {
                        if (this->headTrackTarget) {
                            float t = kFloat_Neg1;
                            if ((target->actorState1.lifeState & 0x3C000) == 0) {
                                Vec3 actorPos = {actor->data.location.x, actor->data.location.y, actor->data.location.z};
                                Actor_RequestRotate_a5bf0(target, &actorPos.x, t);
                            }
                            if ((actor->actorState1.lifeState & 0x3C000) == 0) {
                                Vec3 targetLoc = {target->data.location.x, target->data.location.y, target->data.location.z};
                                Actor_RequestRotate_a5bf0(actor, &targetLoc.x, t);
                            }
                        }
                        Opaque_140463800_mgr* mgr = (Opaque_140463800_mgr*)BGSProcedureTreeExecStateFactory_QInstance();
                        u64 fac = BSTScatterTable_Lookup_5d070((char*)mgr, &BGSProcedureTyped_kProcedureDialogueParamTypes_ProcedureTypeName);
                        char* created = nullptr;
                        if (fac) {
                            created = (char*)((IBSTCreator*)fac)->CreateImpl();
                        }
                        this->dialogueExecState = created;
                        if (created) {
                            unsigned tmpHandle;
                            unsigned* hRes = ((Actor*)actor)->GetActorHandle(&tmpHandle);
                            ((Struct_140463800_dialogueExecState*)this->dialogueExecState)->initiatingActorHandle = *hRes;
                            ((Struct_140463800_dialogueExecState*)this->dialogueExecState)->targetActorHandle = *targetHandle;
                            Struct_140463800_c38* dialogueView = (Struct_140463800_c38*)this->dialogueExecState;
                            _mm_storeu_ps(&dialogueView->topicData, _mm_loadu_ps((const float*)&this->topicSelection[0]));
                        }
                    }
                }
                return;
            }
        }

        if (Actor_IsInSittingSleepingState(actor, 0)) {
            actor->InitiateGetUpPackage();
        } else {
            unsigned* tlsSlot = &core1_tlsAllocTag;
            unsigned oldTag = *tlsSlot;
            *tlsSlot = 0x4E;
            void* mem = MemoryManager_Allocate_0b9f0(0x100);
            Request* req = mem ? BSPathingRequest_ctor((Request*)mem) : nullptr;
            {
                ReqRef newRequest;
                newRequest.p = (char*)req;
                if (req) {
                    _InterlockedIncrement((volatile long*)((Struct_140463800_req*)req)->refCount);
                }
                Pathing* pathing = Pathing_pInstance;
                char* waitSpot = (char*)this->waitLocation;
                u64 vtbl = *(u64*)waitSpot;
                TESWorldSpace* argE = (TESWorldSpace*)((void* (*)(char*))(*(const IAIWorldLocation_vtbl**)waitSpot)->GetWorldSpace)(waitSpot);  // class: GUESS (confidence: medium) (read, not recorded)
                TESObjectCELL* argD = (TESObjectCELL*)(((void* (*)(char*))((const IAIWorldLocation_vtbl*)vtbl)->GetParentCell)(waitSpot));  // class: GUESS (confidence: medium) (read, not recorded)
                Opaque_140463800_argC* argC = (Opaque_140463800_argC*)((IAIWorldLocation*)waitSpot)->GetLocationCoord();
                TempPathObj pathLocation;
                pathing->MakePathingLocation(pathLocation.buf, argC, argD, argE);
                IAIWorldLocation* c8_2 = this->waitLocation;
                float waitRadius = ((float (*)(char*))(*(const IAIWorldLocation_vtbl**)c8_2)->GetRadius)((char*)c8_2);  // class: GUESS (confidence: medium) (read, not recorded)
                actor->BuildRequest(&newRequest.p, (Struct_1411b6f20*)pathLocation.buf, waitRadius, nullptr);
                newRequest.p[0x83] = (newRequest.p[0x83] & 0xFE) | 2;
                BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(newRequest.p, target->formID);
                Actor_SetPathfindingGoal_a56b0(actor, &newRequest.p);
            }
            *tlsSlot = oldTag;
        }
        return;
    }

    Struct_140463800_pkg* pkg = (Struct_140463800_pkg*)actor->GetCurrentScene();  // src: GUESS (medium) actor's current package
    if (pkg) {
        if (this->scenePlaying)
            return;
        if (!pkg->isPlaying || !target->currentProcess) {
            BGSProcessContext_SetNodeFailed((char*)ctx);
            return;
        }
        this->sceneRequested = 1;
        pkg->isPaused = 1;
        float dialogueDistance = fAIDialogueDistance;
        bool tooFar;
        if (Actor_IsPathingComplete(actor) || Actor_DidPathingFail(actor)) {
            float d = actor->GetDistanceSqFromReference(target, false, false);
            tooFar = d > (dialogueDistance * dialogueDistance);
        } else {
            Vec3 pos;
            pos.x = NiPoint3_INFINITY_POINT3;
            pos.y = g_ConstructElem34Range_float;
            pos.z = g_ConstructElem34Range_float_2;
            Actor_GetCurrentPathfindingGoal_a6ff0(actor, &pos);
            pos.x -= target->data.location.x;
            pos.y -= target->data.location.y;
            float dz = pos.z - target->data.location.z;
            float dist2 = (pos.y * pos.y + pos.x * pos.x) + dz * dz;
            tooFar = dist2 > kFloat_10000;
        }

        if (tooFar) {
            if (Actor_IsInSittingSleepingState(actor, 0)) {
                actor->InitiateGetUpPackage();
            } else if (BGSAIOperationsMeter_CheckAndLogPermissionForPathing(BGSAIOperationsMeter_pInstance)) {
                unsigned* tlsSlot = &core1_tlsAllocTag;
                unsigned oldTag = *tlsSlot;
                *tlsSlot = 0x4E;
                void* mem = MemoryManager_Allocate_0b9f0(0x100);
                PathingRequest* req = (PathingRequest*)(mem ? PathingRequest_ctor_e3260((void**)mem) : nullptr);
                BSTSmartPointer_assign_sub(&this->pathRequest, req);
                {
                    TempPathObj targetPathLocation;
                    Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, (T*)targetPathLocation.buf, target);
                    actor->BuildRequest(&this->pathRequest, (Struct_1411b6f20*)targetPathLocation.buf, dialogueDistance, nullptr);
                    BSPathingRequest* activeRequest = (BSPathingRequest*)this->pathRequest;
                    activeRequest->goal.location.clientData = ((char)activeRequest->goal.location.clientData & 0xFE) | 2;
                    BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor((char*)this->pathRequest, target->formID);
                    Actor_SetPathfindingGoal_a56b0(actor, (char**)&this->pathRequest);
                }
                *tlsSlot = oldTag;
            }
            return;
        }

        if (actor->IsPathing())
            return;

        if (((char*)target) != (char*)actor) {
            Vec3 actorPos = {actor->data.location.x, actor->data.location.y, actor->data.location.z};
            float t = kFloat_Neg1;
            Actor_RequestRotate_a5bf0(target, &actorPos.x, t);
            Vec3 targetLoc = {target->data.location.x, target->data.location.y, target->data.location.z};
            Actor_RequestRotate_a5bf0(actor, &targetLoc.x, t);
        }
        pkg->isPaused = 0;
        this->scenePlaying = 1;
    } else {
        if (this->sceneRequested) {
            HandleRef targetRef;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(targetHandle, &targetRef.p);
            Actor* talkPartner = (Actor*)(targetRef.p);
            if (talkPartner) {
                TESPackage* partnerPackage = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)talkPartner);
                if (partnerPackage && ((partnerPackage->packData.packFlags >> 5) & 1)) {
                    talkPartner->EndInterruptPackage(0);
                }
            }
            ((void (*)(char* a1))BGSProcessContext_SetNodeSucceeded)((char*)ctx);
            return;
        }

        float socialTimer = this->aiSocialTimerToWaitForEvent;
        if (socialTimer >= 0.0f) {
            float remainingTime = socialTimer - appTimer_2;
            this->aiSocialTimerToWaitForEvent = remainingTime;
            if (remainingTime <= 0.0f) {
                BGSProcessContext_SetNodeFailed((char*)ctx);
            }
            return;
        }

        BGSLocation* currentLocation = actor->GetCurrentLocation();
        long long eventData[2];
        ((long long* (*)(long long* s, BGSLocation* a, TESObjectREFR* o1, TESObjectREFR* o2))BGSDialogueEvent_ctor)(eventData, currentLocation, actor, target);
        BGSStoryEventManager* storyManager = (BGSStoryEventManager*)BGSStoryEventManager_func();
        storyManager->AddEvent_Impl(BGSDialogueEvent_uiIndex, eventData);
        this->aiSocialTimerToWaitForEvent = fAISocialTimerToWaitForEvent;
    }

    AIProcess* targetProcess = target->currentProcess;
    if (targetProcess && targetProcess->processLevel <= 1) {
        Actor_InitiateWaitForDialoguePackage(target);
    }
}

// sub_1404640a0  name: BGSProcedureDialogueActivateExecState::ProcessLow  // src: FO4_PDB (order: between 1404634d0 and 1404642d0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 293, here 306)
long long BGSProcedureDialogueActivateExecState::ProcessLow(Struct_14045c070* refPtr /* src: GUESS (low) */) {
    SKD_FN(1404640a0);
    Struct_1404640a0_ctx* ctx /* src: GUESS (low) */ = (Struct_1404640a0_ctx*)this;
    TESObjectREFR* obj = 0;  // src: GUESS (medium)
    TESObjectREFR* found = 0;  // src: GUESS (medium)
    Actor* actor = (Actor*)(*(long long*)refPtr->params);  // src: GUESS (low)
    long long retVal;  // src: GUESS (low)
    long long eventData[4];  // src: GUESS (low)
    if (actor->currentProcess) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&ctx->actorToSpeakToHandle, &found);
        obj = found;
        if (obj) {
            unsigned formFlags = obj->formFlags;  // src: GUESS (high)
            if ((formFlags & 0x20) == 0 && (formFlags & 0x800) == 0) {
                char* handler = ctx->waitLocation;  // src: GUESS (low)
                if (handler && (*(unsigned char (**)(void*, void*))(*(char**)handler + 0x28))(handler, actor)) {
                    if ((long long)obj != (*(long long*)&g_pPlayer)) {
                        BGSLocation* loc = actor->GetCurrentLocation();  // src: GUESS (medium)
                        ((long long* (*)(void* s, BGSLocation* a, TESObjectREFR* o1, TESObjectREFR* o2))BGSDialogueEvent_ctor)(eventData, loc, actor, obj);  // src: GUESS (low)
                        BGSStoryEventManager* story = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
                        story->AddEvent_Impl(BGSDialogueEvent_uiIndex, eventData);
                    }
                } else if (Actor_IsPathingComplete(actor)) {  // src: GUESS (low)
                    ((bool (*)(Actor* self, TESObjectREFR* a, float f, void* d))Actor_RefreshEquippedActorValueCharge_a58b0)(actor, obj, kFloat_Neg1, 0);  // src: GUESS (low)
                }
            }
            ((Actor*)obj)->EndDialogue();
        }
    }
    retVal = ((long long (*)(long long** a2))BGSProcessContext_SetNodeSucceeded)((long long**)refPtr);  // src: GUESS (low)
    if (obj) {
        unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) - 1;  // src: GUESS (medium)
        retVal = refCount;
        if ((refCount & 0x3FF) == 0)
            return ((long long (*)(char*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*obj));
    }
    return retVal;  // src: GUESS (low)
}
