// BGSProcedureGuard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureGuard.h
#include "types/ProcedureFactory.h"
#include "types/PackageTarget.h"
#include "ref_handle.h"
#include "types/NiRefObject.h"
#include "types/Struct_140473420.h"
#include "types/IAIWorldLocation.h"
#include "types/TESQuest.h"
#include "types/Struct_140473620.h"
#include "types/BGSProcedureGuard.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140473390_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140473390_a1 {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140473390_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140473390_arContext {
    unsigned char _pad_0[0x34];
    unsigned int processLevel;  // 34  src: GUESS (low)
};
}

namespace {
// Struct_140473420_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473420_found {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473420_found) == 0x48, "Struct_140473420_found layout");
}

namespace {
// Struct_140473620_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473620_q {
    unsigned char _pad_0[0x10];
    float radius;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473620_q) == 0x14, "Struct_140473620_q layout");
}
struct PlayerCharacter;

// Opaque_140473620_lock: an object the code only passes on; src: SHAPE (class not known)

// Opaque_140473620_v11: an object the code only passes on; src: SHAPE (class not known)

// Opaque_140473620_v13: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_140473420_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473420_holder {
    unsigned char _pad_0[0x8];
    void* guardLocation;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140473420_holder) == 0x10, "Struct_140473420_holder layout");
}

namespace {
// Struct_140473620_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473620_r {
    unsigned char _pad_0[0x10];
    void* target;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473620_r) == 0x18, "Struct_140473620_r layout");
}

namespace {
// Struct_140473620_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140473620_arr {
    void* actor;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140473620_arr) == 0x18, "Struct_140473620_arr layout");
}

namespace {
// Struct_140473620_actorData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140473620_actorData {
    void* params;                       // 00  // src: FO4_PDB (confidence: high) (BGSProcessContext::rParams)
    void* owner;                        // 08  src: GUESS (low)
    void* package;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140473620_actorData) == 0x18, "Struct_140473620_actorData layout");
}
extern "C" int DAT_14323042c;
extern "C" void BGSProcedureGuardExecState_ProcessHigh(void* self, void** context);  // 140473620
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
namespace {
// Releases the ref-counted handle held in p when the scope exits.
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char DAT_14219e55c[];
extern "C" char DAT_143275610[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned index, long long a3);  // 14045c380
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" TESForm* PackageTarget_GetTargObject(char* self);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* self);  // 1404a5b40
extern "C" unsigned long long PackageTarget_GetTargLinkedRefKeyword(char* self);  // 1404a5bb0
extern "C" long long TESObjectREFR_GetLinkedRef(char* a, unsigned long long b);  // 140302050
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, char* refr);  // 14017e640
extern "C" void ExtraDataList_AddGuard(char* list, void* a, int b, bool c);  // 1401717c0
extern "C" long long* GuardUtils_FindActorToWarn_ctor(long long* self, Actor* a, long long b, long long c, long long d, float e, float* f, long long g);  // 1404473d0
extern "C" char* sub_140704c30(char* a);
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" char* AIProcess_QKnowledgeArray(char* a);  // 140704c50
extern "C" unsigned GuardUtils_FindActorToWarn_call(void* self, unsigned a2, void* entry);  // 140447490
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned char AIProcess_GetMiddleHigh_HostileGuard(char* a);  // 140725b60
extern "C" bool GuardUtils_FindActorToWarn_CheckSuspicions(void* self, char* candidate);  // 140447660
extern "C" void AIProcess_SetMiddleHigh_HostileGuard(char* a, char b);  // 140725b80
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void Actor_StopMoving(Actor* self, float p2);  // 1406a6050
extern "C" bool Actor_RequestRotate_a5bf0(Actor* self, float* v, float t);  // 1406a5bf0
namespace {
inline void release(char* o) {
    char* sub = o + 0x20;
    if ((_InterlockedDecrement((volatile long*)(sub + 8)) & 0x3ff) == 0)
        ((NiRefObject*)sub)->DeleteThis();
}
}
extern "C" char DAT_1418ccbf8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140473540_factoryKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473540_factoryKey;
// Opaque_140473540_factoryObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140473540_factoryObj;
namespace {
// Struct_140473540_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140473540_tlsSlot {
    unsigned char _pad_0[0x2A08];
    unsigned int tlsValue;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140473540_tlsSlot) == 0x2A10, "Struct_140473540_tlsSlot layout");
}
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(ProcedureFactory::CreatorMap* self, clib::BSFixedString* key, long long* value);
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_AutoRegisterFactory_8b740(void);  // 14178b740
extern "C" char DAT_1418c887c[];
extern "C" char DAT_1431ec828[];
extern "C" int DAT_1431ec838;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1420b1720;
extern "C" char DAT_1418ccd58[];
namespace {
struct TmpGuard {
    char** p;  // src: GUESS (medium) saved key address for release
    TmpGuard(char** q /* src: GUESS (medium) key storage to release on scope exit */) : p(q) {}
    ~TmpGuard() { BSFixedString_Release((clib::BSFixedString*)p); }
};
}

// sub_140473390  name: BGSProcedureGuard::Process  // src: LE_MAP (?Process@BGSProcedureGuard@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureGuard)
// sub_140473390: guarded dispatch on a2[1]->+8 (vfunc +0x90), fallback vcall +0x48, then conditional sub_140473620 on *a2->+0x34 <= 1
void BGSProcedureGuard::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140473390);
    if (Main_iSceneIsComplex)
        return;
    Struct_140473620* entry = (Struct_140473620*)((Struct_140473390_a1*)arContext)->execState;  // src: GUESS (low) (pointer read from a2[1])
    IAIWorldLocation* target = entry->guardLocation;  // src: GUESS (low) (object at entry+8, tested by vfunc +0x90)
    if (!(target && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)target)->IsValid)(target))) {
        ((void (*)(void*, void*))(*(const BGSProcedureGuard_vtbl**)(this))->InitExecState)(this, arContext);  // fallback vcall (slot 9 = +0x48)
        target = entry->guardLocation;
        if (!(target && ((unsigned char (*)(void*))(*(IAIWorldLocation_vtbl**)target)->IsValid)(target)))
            return;
    }
    if (((Struct_140473390_arContext*)(*arContext))->processLevel <= 1u)
        BGSProcedureGuardExecState_ProcessHigh(this, arContext);
}

// sub_140473420  name: BGSProcedureGuard::CheckGuardWarnTargets  // src: LE_MAP (?CheckGuardWarnTargets@BGSProcedureGuard@@UBE_NAAVBGSProcessContext@@AAVBGSListForm@@@Z, matched by vtable slot 0xf of BGSProcedureGuard)
// sub_140473420: dispatches through a1/a2 vtables, looks up a ref-counted handle, compares via sub_140320140, releases the handle.
bool BGSProcedureGuard::CheckGuardWarnTargets(Struct_140473420* arContext /* name src: FO4_PDB */, char* arFormList /* name src: FO4_PDB */) {
    SKD_FN(140473420);
    Struct_140473420_holder* holder = (Struct_140473420_holder*)arContext->unk08;  // src: GUESS (low)
    char* inner = (char*)holder->guardLocation;  // src: GUESS (low)
    // Ensure the inner object is ready before resolving the handle.
    if (!inner || !(*(unsigned char (**)(char*))(*(char**)inner + 0x90))(inner))
        ((void (*)(char*, char*))(*(const BGSProcedureGuard_vtbl**)(this))->InitExecState)((char*)this, (char*)arContext);
    char* cur = (char*)holder->guardLocation;  // src: GUESS (low)
    if (!cur)
        return false;
    char buf[16];
    char* outPtr = 0;  // src: GUESS (low)
    unsigned* handle = (unsigned*)(*(char* (**)(char*, char*))(*(char**)cur + 0x88))(cur, buf);  // src: GUESS (medium)
    outPtr = 0;
    // Resolve the handle; the out pointer receives the referenced object (or null).
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &outPtr);
    Struct_140473420_found* found = (Struct_140473420_found*)outPtr;  // src: GUESS (medium)
    RefRel g;
    g.p = (char*)found;
    bool result;  // src: GUESS (medium)
    if (found) {
        if ((int)BGSListForm_GetItemIndex(arFormList, (char*)found) >= 0)
            result = true;
        else
            result = (int)BGSListForm_GetItemIndex(arFormList, found->baseObject) >= 0;
    } else {
        TESForm* altRef = (TESForm*)((*(char* (**)(char*))(*(char**)cur + 0x40))(cur));  // src: GUESS (low)
        result = (int)BGSListForm_GetItemIndex(arFormList, (char*)altRef) >= 0;
    }
    return result;
}

namespace {

// Is there anything that the package's target stands for?
bool Exists(char* target, Actor* guard) {
    enum Type : unsigned { kNone = 0xFFFFFFFF,
                           kObject = 1,
                           kObjectType = 2,
                           kLinkedReference = 3 };  // src: COMMONLIB (PackageTarget::Type)
    switch (PackageTarget_GetTargType(target)) {
    case kNone: return false;
    case kObject: return PackageTarget_GetTargObject(target) != nullptr;
    case kObjectType: return PackageTarget_GetTargObjectType(target) != 0;
    case kLinkedReference: return TESObjectREFR_GetLinkedRef((char*)guard, PackageTarget_GetTargLinkedRefKeyword(target)) != 0;
    default: return true;
    }
}

__forceinline unsigned HandleOf(TESObjectREFR* reference, unsigned* (*make)(unsigned*, TESObjectREFR*)) {
    const bool isBeingDeleted = reference && (reference->_refCount & refs::kHandleRefCountMask) == 0;
    unsigned handle = *(const unsigned*)BSUntypedPointerHandle_16_10_hNull;
    if (!isBeingDeleted) make(&handle, reference);
    return handle;
}

// What somebody else carries is guarded by going after them. The thing itself is marked, so that it's known to be under guard.
void WatchOver(refhandle::ReferencePointer* guarded, Actor* guard, AIProcess* process) {
    unsigned holderHandle[2];
    refhandle::ReferencePointer holder;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(
        ExtraDataList_GetContainerReferenceHandle(&guarded->object->extraList, holderHandle), (char**)&holder.object);
    if (holder.object) {
        guarded->Set(holder.object);
        unsigned handle = HandleOf(guarded->object, (unsigned* (*)(unsigned*, TESObjectREFR*)) & CreateRefHandle);
        process->SetTarget(guard, &handle);
    }
    ExtraDataList_AddGuard((char*)&guarded->object->extraList, guard, *(const int*)appTimer, false);
    const unsigned kChangedGuard = 1u << 31;  // src: GUESS (low)
    guarded->object->AddChange(kChangedGuard);
}

// The search for somebody who is too close: 1404473d0 fills it, CandidateRef_Filter shows it one after the other.
struct IntruderSearch {
    alignas(8) unsigned char _pad_0[0x18];
    TESObjectREFR* found;  // 18
    unsigned char _pad_20[0x30];
};
struct Known {  // an actor the guard knows about
    unsigned handle;
    int _pad_4;
    unsigned char detection[8];
};

void LookAtKnownActors(IntruderSearch* search, AIProcess* process) {
    void* const lock = sub_140704c30((char*)process);
    BSReadWriteLock_LockForRead(lock);
    const Struct_140473620_arr* const known = (Struct_140473620_arr*)AIProcess_QKnowledgeArray((char*)process);
    Known* actor = (Known*)known->actor;
    for (Known* const end = actor + known->unk10; actor != end; ++actor)
        if (GuardUtils_FindActorToWarn_call(search, actor->handle, actor->detection) != 1) break;
    if (lock) BSReadWriteLock_UnlockForRead(lock);
}

__forceinline float Larger(float a, float b) { return a > b ? a : b; }

}  // namespace

// sub_140473620  name: BGSProcedureGuardExecState::ProcessHigh  // src: FO4_PDB (order: between 140473540 and 140473ae0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 774, here 1182)
// A guard on duty, close to the player: keeps an eye on what the package tells them to guard, and stops and challenges whoever comes too near.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureGuard::ProcessTargetMovement(char*** context /* src: GUESS (medium) */) {
    SKD_FN(140473620);
    const Struct_140473620_actorData* const procedure = (Struct_140473620_actorData*)context[0];
    Struct_140473620* const state = (Struct_140473620*)context[1];
    Actor* const guard = (Actor*)procedure->params;
    IAIWorldLocation* const post = state->guardLocation;
    AIProcess* const process = guard->currentProcess;
    if (!process || guard->GetProcessLevel() || !post->IsInSameSpaceAs(guard)) return;

    const auto parameter = [&](unsigned index) { return BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, index, (long long)procedure->package); };
    const Struct_140473620_r* const targetParameter = (Struct_140473620_r*)parameter(1);
    state->target = targetParameter ? targetParameter->target : nullptr;
    if (state->target && !Exists((char*)state->target, guard)) state->target = nullptr;

    unsigned guardedHandle;
    ((void (*)(IAIWorldLocation*, unsigned int*))(*(const IAIWorldLocation_vtbl**)post)->GetAsRef)(post, &guardedHandle);
    refhandle::ReferencePointer guarded;
    BSPointerHandleManagerInterface_GetSmartPointer(&guardedHandle, (char**)&guarded.object);
    if (guarded.object) WatchOver(&guarded, guard, process);

    const float postRadius = ((float (*)(IAIWorldLocation*))(*(const IAIWorldLocation_vtbl**)post)->GetRadius)(post);
    const Struct_140473620_q* const warnParameter = (Struct_140473620_q*)parameter(2);
    const float warnRadius = warnParameter ? warnParameter->radius : postRadius;
    const Struct_140473620_q* const attackParameter = (Struct_140473620_q*)parameter(3);
    const float attackRadius = attackParameter ? attackParameter->radius : 0.0f;
    IntruderSearch search;
    GuardUtils_FindActorToWarn_ctor((long long*)&search, guard, (long long)procedure->owner, (long long)guarded.object, (long long)state->target,
                                    Larger(Larger(warnRadius, postRadius), attackRadius), (float*)state->guardLocation->GetLocationCoord(), 0);
    if (process->high) LookAtKnownActors(&search, process);
    if (!AIProcess_GetMiddleHigh_HostileGuard((char*)process) && GuardUtils_FindActorToWarn_CheckSuspicions(&search, (char*)g_pPlayer))
        AIProcess_SetMiddleHigh_HostileGuard((char*)process, 1);

    if (TESObjectREFR* const intruder = search.found) {
        const unsigned intruderHandle = HandleOf(intruder, &BSPointerHandleManager_GetHandle);
        Actor_StopMoving(guard, 1.0f);
        clib::NiPoint3 location = intruder->data.location;
        Actor_RequestRotate_a5bf0(guard, &location.x, -1.0f);
        unsigned who = intruderHandle, what = guardedHandle;
        guard->InitiateImmediateWarningGuardPackage(&who, post, &what, warnRadius, postRadius, attackRadius, (PackageTarget*)state->target);
    }
}

// sub_140473f20  name: BGSProcedureGuard::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureGuard@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureGuard)
// BGSProcedureGuard scalar deleting destructor: set vtable, base dtor, optional delete(0x38).
BGSProcedureGuard* BGSProcedureGuard::DeletingDtor(unsigned int flags) {
    SKD_FN(140473f20);
    *((void**)this) = BGSProcedureGuard_vftable;
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140473540  name: BGSProcedureGuard::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureGuard@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Guarded one-time init: builds "Guard" key, registers BGSProcedureGuard factory entry + atexit dtor.
// static
void BGSProcedureGuard::InitSDM() {
    SKD_FN(140473540);
    char* key;  // src: GUESS (medium) BSFixedString "Guard" key storage
    char* keyResult;  // src: GUESS (low) return of key construction
    {
        TmpGuard g(&key);
        keyResult = (char*)BSFixedString_ctor_b0f90(&key, str_Guard);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName, keyResult);
    }
    // Per-thread slot lookup for the guard's current value
    Struct_140473540_tlsSlot* tlsSlot = (Struct_140473540_tlsSlot*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block pointer
    unsigned int tlsValue = tlsSlot->tlsValue;  // src: GUESS (medium) per-thread counter
    if (BGSProcedureGuard_InitSDM_guard > (int)tlsValue) {
        crt_Init_thread_header(&BGSProcedureGuard_InitSDM_guard);
        if (BGSProcedureGuard_InitSDM_guard == -1) {
            // Register the factory entry and its atexit cleanup once
            Opaque_140473540_factoryKey* factoryKey = (Opaque_140473540_factoryKey*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_14;  // src: GUESS (low) factory table key slot
            Opaque_140473540_factoryObj* factoryObj = (Opaque_140473540_factoryObj*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators;  // src: GUESS (low) factory instance
            ((unsigned long long (*)(long long, long long*, long long*, char**))BSTScatterTable_InsertOrAssign_5c9f0)(
                (long long)factoryObj, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureGuardParamTypes_ProcedureTypeName, (long long*)&factoryKey, &key);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_14 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_14;
            crt_atexit(AtExit_AutoRegisterFactory_8b740);
            crt_Init_thread_footer(&BGSProcedureGuard_InitSDM_guard);
        }
    }
}
