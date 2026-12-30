// BGSProcedureDialogueActivate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureDialogueActivate.h
#include "types/NiRefObject.h"
#include "types/Struct_140462a20.h"
#include "types/IAIWorldLocation.h"
#include "types/Character.h"
#include "types/BGSProcedureDialogueActivateExecState.h"
#include "types/Struct_140462800.h"
#include "types/BGSProcedureDialogueActivate.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14045c9f0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140462800_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140462800_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int handleIndexBits;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462800_unk08) == 0xC, "Struct_140462800_unk08 layout");
}

namespace {
// Struct_140462800_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140462800_slot {
    unsigned char _pad_0[0x8];
    char* handleObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462800_slot) == 0x10, "Struct_140462800_slot layout");
}

namespace {
// Struct_140462800_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462800_baseForm {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462800_baseForm) == 0x100, "Struct_140462800_baseForm layout");
}
// Opaque_1406a58b0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a58b0_loc;

// Opaque_140462a20_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140462a20_target;

namespace {
// Struct_140462800_flagsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462800_flagsObj {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140462800_flagsObj) == 0x10, "Struct_140462800_flagsObj layout");
}

namespace {
// Struct_140462a20_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140462a20_inner {
    unsigned char _pad_0[0x8];
    void* location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140462a20_inner) == 0x10, "Struct_140462a20_inner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void IAIWorldLocation_Destroy(void** self);  // 140450980
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned mode, __int64 obj);  // 14045c380
struct BGSAIWorldLocationRefRadius;
extern "C" BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius_Allocate(char** objRef, float limit);  // 140448940
extern "C" char DAT_1421a4280[];
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_14369a278;
namespace {
typedef unsigned char (*VF90)(char*);
typedef unsigned* (*VF20)(char*, char*, __int64*);

struct Hold {
    __int64 v[2];
    ~Hold() {
        if (v[0]) {
            char* o = (char*)v[0];
            long old = _InterlockedExchangeAdd((volatile long*)(o + 0x28), -1);
            if ((((unsigned)old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(o + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" __int64 BGSVisitProceduresInitActorLocation_SetInitialLocation(void* a, void* b);  // 1404964b0
extern "C" int Actor_GetProcessLevel_af250(void* self);  // 1406af250
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void BGSProcedureDialogueActivateExecState_ProcessHigh(void* self, void* ctx);  // 140463800
extern "C" long long* BGSDialogueEvent_ctor(long long* s, BGSLocation* a, TESObjectREFR* o1, char* o2);  // 140530450
extern "C" bool Actor_RefreshEquippedActorValueCharge_a58b0(Actor* self, TESObjectREFR* a, float f, Opaque_1406a58b0_loc* d);
extern "C" float DAT_141820e34;
extern "C" float DAT_1417e2820;
extern "C" unsigned DAT_1420b3a70;
extern "C" void* DAT_143230778;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline RefGuard(char* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" char DAT_1418ca140[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140462d20_factoryBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140462d20_factoryBase;
// Opaque_140462d20_factoryRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140462d20_factoryRef;
extern "C" char DAT_1431ec6f8[];
extern "C" int DAT_1431ec708;
extern "C" void* DAT_1420b1248;
extern "C" char DAT_1418ca340[];
extern "C" void AtExit_AutoRegisterFactory_8b510(void);  // 14178b510
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(Struct_14045c9f0* self, clib::BSFixedString* key, long long* value);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

// sub_140462800  name: BGSProcedureDialogueActivate::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureDialogueActivate@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureDialogueActivate)
// Cache-entry refresh: looks up/validates table entry, resolves handle, refreshes v5[1] under TLS flag, releases ref.
void BGSProcedureDialogueActivate::InitExecState(__int64** ctx /* src: GUESS (low) */) {
    SKD_FN(140462800);
    Hold guard;  // src: GUESS (medium) scoped handle release
    guard.v[0] = 0;
    guard.v[1] = 0xFFFFFFFFFFFFFFFEull;
    Struct_140462800_baseForm* baseForm = (Struct_140462800_baseForm*)**ctx;  // src: GUESS (low)
    if (baseForm->currentProcess) {
        Struct_140462800* cacheEntry = (Struct_140462800*)ctx[1];  // src: GUESS (medium)
        unsigned entryWord = cacheEntry->unk20;  // src: GUESS (low)
        unsigned slotIndex = entryWord & 0xFFFFF;  // src: GUESS (medium)
        Struct_140462800_slot* slot = (Struct_140462800_slot*)(BSPointerHandleManager_5_HandleEntries + (size_t)slotIndex * 16);  // src: GUESS (medium)
        if (!(((unsigned*)slot)[0] & 0x4000000) ||
            (((unsigned*)slot)[0] & 0x3F00000) != (entryWord & 0x3F00000) ||
            (((Struct_140462800_unk08*)slot->handleObject)->handleIndexBits >> 11) != slotIndex) {
            char* owner = BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 0, (*ctx)[2]);  // src: GUESS (low)
            Character* resolved = 0;  // src: GUESS (low)
            char* ownerBase = owner - 8;  // src: GUESS (low)
            if (!owner) ownerBase = 0;
            __int64 ownerRef = (*ctx)[1];  // src: GUESS (low)
            __int64 lookupArgs[2];  // src: GUESS (low)
            char outByte;  // src: GUESS (low)
            alignas(8) char handleBuf[4];  // sub_140687400 stores a dword handle // src: GUESS (medium)
            lookupArgs[0] = (__int64)baseForm;
            lookupArgs[1] = ownerRef;
            int hr;  // src: GUESS (low)
            if (ownerBase)
                hr = *(int*)(*(VF20*)(*(char**)ownerBase + 0x20))(ownerBase, &outByte, lookupArgs);
            else
                hr = BSUntypedPointerHandle_16_10_hNull;
            int handleVal = hr;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&handleVal, (char**)guard.v);
            Character* handleObj = (Character*)guard.v[0];  // src: GUESS (medium)
            if (handleObj) {
                if (handleObj->formType == 0x3e) resolved = handleObj;
                if (resolved)
                    cacheEntry->unk20 = *((Actor*)resolved)->GetActorHandle((unsigned*)handleBuf);
                IAIWorldLocation* cur = cacheEntry->location;  // src: GUESS (low)
                if (!cur || !cur->IsValid()) {
                    this->AllocateLocation((Struct_1404696e0*)ctx, 1u, &*(long long*)&cacheEntry->location);
                    IAIWorldLocation* cur2 = cacheEntry->location;  // src: GUESS (low)
                    if (!cur2 || !cur2->IsValid()) {
                        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
                        unsigned savedFlag = tls->memContext;  // src: GUESS (low)
                        tls->memContext = 0x73;
                        IAIWorldLocation_Destroy((void**)cacheEntry->location);
                        *(long long*)&cacheEntry->location = (__int64)BGSAIWorldLocationRefRadius_Allocate((char**)guard.v, 128.0f);
                        tls->memContext = savedFlag;
                    }
                }
                Struct_140462800_flagsObj* flagsObj = (Struct_140462800_flagsObj*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 2u, (*ctx)[2]);  // src: GUESS (low)
                bool hasFlag = flagsObj ? ((flagsObj->flags & 2) != 0) : true;  // src: GUESS (low)
                cacheEntry->unk40 = hasFlag;
            }
        }
    }
}

// sub_140462a20  name: BGSProcedureDialogueActivate::InitActorLocation  // src: FO4_PDB (order: between 140462800 and 140462a70; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 58, here 66)
// sub_140462a20: checks a2->[+8]->[+8]; if set, tail-calls sub_1404964b0(a3,v); else vcall a1[0x48](a1,a2) and rechecks.
__int64 BGSProcedureDialogueActivate::InitActorLocation(Struct_140462a20* activateRef /* src: GUESS (low) */, void* dest /* src: GUESS (low) */) {
    SKD_FN(140462a20);
    Struct_140462a20_inner* inner = (Struct_140462a20_inner*)activateRef->execState;  // src: GUESS (low)
    Opaque_140462a20_target* target = (Opaque_140462a20_target*)inner->location;  // src: GUESS (medium)
    if (target)
        return BGSVisitProceduresInitActorLocation_SetInitialLocation(dest, target);
    // Target missing: let the object resolve it (vfunc slot 0x48 = vf9), then recheck.
    __int64 result = ((__int64 (*)(void*, void*))(*(const BGSProcedureDialogueActivate_vtbl**)this)->InitExecState)(this, activateRef);
    target = (Opaque_140462a20_target*)inner->location;
    if (target)
        return BGSVisitProceduresInitActorLocation_SetInitialLocation(dest, target);
    return result;
}

// sub_140462a70  name: BGSProcedureDialogueActivate::Process  // src: LE_MAP (?Process@BGSProcedureDialogueActivate@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureDialogueActivate)
// sub_140462a70: resolves target handles, updates state controller, and dispatches action/notification
void BGSProcedureDialogueActivate::Process(char*** actionArgs /* src: GUESS (low) */) {
    SKD_FN(140462a70);
    if (!*(void**)(**actionArgs + 0xF8))
        return;

    BGSProcedureDialogueActivateExecState* stateBlock = (BGSProcedureDialogueActivateExecState*)actionArgs[1];  // src: GUESS (low)
    unsigned targetHandle = stateBlock->actorToSpeakToHandle;  // src: GUESS (medium)
    RefGuard targetGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, &targetGuard.p);
    char* target = targetGuard.p;  // src: GUESS (medium)
    if (!target) {
        // target not resolved yet: run the activate hook, then retry the lookup
        ((void (*)(char*, char***))(*(const BGSProcedureDialogueActivate_vtbl**)this)->InitExecState)((char*)this, actionArgs);
        unsigned retryHandle = stateBlock->actorToSpeakToHandle;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&retryHandle, &targetGuard.p);
        target = targetGuard.p;
        if (!target) {
            BGSProcessContext_SetNodeFailed((char*)actionArgs);
            return;
        }
    }

    IAIWorldLocation* stateCtrl = stateBlock->waitLocation;  // src: GUESS (low)
    if ((!stateCtrl || !((bool (*)(char*))(*(IAIWorldLocation_vtbl**)stateCtrl)->IsValid)((char*)stateCtrl)) && target) {
        // refresh the state controller with a temporary reference held
        {
            TagScope ts(0x73);
            RefGuard gTemp(target);
            stateBlock->waitLocation = (IAIWorldLocation*)BGSAIWorldLocationRefRadius_Allocate(&gTemp.p, kFloat_128);
        }
        target = targetGuard.p;
    }

    int procState = Actor_GetProcessLevel_af250(**actionArgs);  // src: GUESS (medium)
    if (procState >= 0) {
        if (procState <= 1) {
            BGSProcedureDialogueActivateExecState_ProcessHigh(stateBlock, actionArgs);
        } else if (procState <= 3) {
            RefGuard formGuard;  // src: GUESS (medium)
            Actor* actor = (Actor*)(**actionArgs);  // src: GUESS (medium)
            if (actor->currentProcess) {
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&stateBlock->actorToSpeakToHandle, &formGuard.p);
                Actor* formTarget = (Actor*)(formGuard.p);  // src: GUESS (medium)
                if (formTarget) {
                    unsigned formFlags = formTarget->formFlags;  // src: GUESS (medium)
                    if (((unsigned char)(formFlags >> 5) & 1) == 0 && ((unsigned char)(formFlags >> 11) & 1) == 0) {
                        IAIWorldLocation* ctrl2 = stateBlock->waitLocation;  // src: GUESS (low)
                        if (ctrl2 && ((bool (*)(char*, char*))(*(IAIWorldLocation_vtbl**)ctrl2)->IsRefAt)((char*)ctrl2, (char*)actor)) {
                            if (((char*)formTarget) != g_pPlayer) {
                                // build the story event payload and post it to the story manager
                                long long eventData[11];  // src: GUESS (low)
                                BGSLocation* refLoc = actor->GetCurrentLocation();  // src: GUESS (medium)
                                BGSDialogueEvent_ctor(eventData, refLoc, actor, (char*)formTarget);
                                BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
                                storyMgr->AddEvent_Impl(BGSDialogueEvent_uiIndex, eventData);
                            }
                        } else if (Actor_IsPathingComplete(actor)) {
                            Actor_RefreshEquippedActorValueCharge_a58b0(actor, formTarget, kFloat_Neg1, nullptr);
                        }
                    }
                    formTarget->EndDialogue();
                }
            }
            BGSProcessContext_SetNodeSucceeded(actionArgs);
        }
    }
}

// sub_1404643d0  name: BGSProcedureDialogueActivate::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureDialogueActivate@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureDialogueActivate)
BGSProcedureDialogueActivate* BGSProcedureDialogueActivate::DeletingDtor(int flags /* src: GUESS (medium) (bit 0 = free the object) */) {
    SKD_FN(1404643d0);
    *((void**)this) = BGSProcedureDialogueActivate_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140462d20  name: BGSProcedureDialogueActivate::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureDialogueActivate@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140462d20: registers the DialogueActivate procedure factory (one-time init, guarded by TLS-indexed counter).
// static
long long BGSProcedureDialogueActivate::InitSDM() {
    SKD_FN(140462d20);
    try {
        char* fixedStr = 0;  // src: GUESS (medium) (BSFixedString output buffer)
        Opaque_140462d20_factoryRef* factoryRef;  // src: GUESS (low) (factory handle slot)
        char** fixedName = BSFixedString_ctor_b0f90(&fixedStr, "DialogueActivate");  // src: GUESS (medium) (interned name from ctor)
        BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName, (char*)fixedName);
        BSFixedString_Release((clib::BSFixedString*)&fixedStr);
        unsigned int tlsIndex = (g_tls_index);  // src: GUESS (high) (index into TLS array)
        ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (thread TLS block)
        long long threadCounter = *(unsigned int*)&tlsBase[tlsIndex]->initThreadEpoch;  // src: GUESS (medium) (per-thread counter)
        if (BGSProcedureDialogueActivate_InitSDM_guard > (int)threadCounter) {
            crt_Init_thread_header(&BGSProcedureDialogueActivate_InitSDM_guard);
            if (BGSProcedureDialogueActivate_InitSDM_guard == -1) {
                factoryRef = (Opaque_140462d20_factoryRef*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_5;
                Opaque_140462d20_factoryBase* factoryBase = (Opaque_140462d20_factoryBase*)((char*)ProcedureFactory_GetSingleton() + 8);  // src: GUESS (medium) (factory object past header)
                ((unsigned long long (*)(void*, void*, void*, void*))BSTScatterTable_InsertOrAssign_5c9f0)(
                    factoryBase, BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName, &factoryRef, &fixedStr);
                g_AutoRegisterFactory_BSFixedString_IProcedure_256_5 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_5;
                crt_atexit(AtExit_AutoRegisterFactory_8b510);
                crt_Init_thread_footer(&BGSProcedureDialogueActivate_InitSDM_guard);
                return threadCounter;  // src: GUESS (low)
            }
        }
        return threadCounter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
