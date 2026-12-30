// SummonCreatureEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SummonCreatureEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/MemoryManager.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/SummonCreatureEffect.h"
#include "types/SummonPlacementEffect.h"
#include <windows.h>
#include <intrin.h>
#include "types/MagicTarget.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BSTempEffect.h"
#include "types/Struct_1405baa30.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "ni_math.h"

namespace {
// Struct_1405e3540_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e3540_unk00 {
    unsigned char _pad_0[0x360];
    unsigned char unk360[0x8];  // 360  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e3540_unk00) == 0x368, "Struct_1405e3540_unk00 layout");
}

namespace {
// Struct_1405e4540_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e4540_p {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405e4540_p) == 0x100, "Struct_1405e4540_p layout");
}

namespace {
// Struct_1405e3540_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e3540_lockState {
    unsigned int threadId;                 // 00  src: GUESS (low)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e3540_lockState) == 0x8, "Struct_1405e3540_lockState layout");
}

namespace {
// Struct_1405e3540_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e3540_actor {
    Struct_1405e3540_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0xE4];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405e3540_actor) == 0x100, "Struct_1405e3540_actor layout");
}
extern "C" char DAT_1418fc098[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void ActiveEffect_dtor_bccd0(void** self) noexcept;  // 1405bccd0
extern "C" void ActiveEffect_ClearTargetImpl();  // 1405bcc10
struct Obj;
extern "C" unsigned char BGSDynamicPersistenceManager_DemoteReference(unsigned long long self, long long* param_2, TESForm* param_3, char force);  // 140204ba0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void TaskQueueInterface_QueueSet3DNull(void* target, char* obj);  // 140668a50
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void AIProcess_FadeAndDelete(void* a, char* b);  // 1406fe170
extern "C" void* DAT_143242650;
extern "C" unsigned long long DAT_14219e5b8;
struct Self;
#include <stdint.h>
#include "global_names.h"  // global names
struct ProcessLists;
struct Ref;
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(unsigned long long param_1, unsigned int* outRef, void* form, float* pos, unsigned int* rot, unsigned long long* cell, long long* world, long long* reuseRef, long long primitive, long long linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void BGSDynamicPersistenceManager_PromoteReference(void* a, void* b, TESForm* c);  // 1402049c0
extern "C" unsigned AIFormulas_GetSoundLevelValue(unsigned flags);  // 14041d3f0
extern "C" void GarbageCollector_Add_4dab0(long long self, long long* reference, char removeFromCell);  // 14064dab0
extern "C" bool Actor_ChangeProcessLevel_88740(char* self, bool* changed, bool deferred, bool flush);  // 140688740
extern "C" void AIProcess_SetActorsDetectionEvent(Self* self, void*, const unsigned* pos, unsigned kind, Ref* ref);  // 1406f2560
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14219e55c;
extern "C" long long DAT_14219e5d0;
namespace {
struct Hold {
    char* p;
    Hold() : p(0) {}
    // Drop the held ref; free the record when its refcount reaches zero.
    ~Hold() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void* obj, long kind, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void Actor_InitCommandedActor(char* self, char* apCommander, void* apActiveEffect);  // 1406d87a0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" char AIProcess_SetCommandingActor(AIProcess* a, int* b, void* c, void* d);  // 140726ce0
extern "C" ProcessLists* DAT_14219e570;
namespace {
// Scoped refcount guard: releases the held ref on scope exit.
struct RefHold {
    char* p;
    __forceinline ~RefHold() {
        if (p) {
            long t = _InterlockedDecrement((volatile long*)(p + 0x28));
            if ((t & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagRestore {
    char* p;
    unsigned old;
    __forceinline ~TagRestore() { *(unsigned*)(p + 0x768) = old; }
};
}
using namespace ni_math;
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
// 1415a8050: __vdecl_sincosf: the sine, then the cosine
namespace {
struct SummonPlacement {  // src: SHAPE
    unsigned char _pad_0[0x50];
    float heading;                      // 50  src: GUESS (medium)
    Point3 position;                    // 54  src: GUESS (medium)
};
static_assert(sizeof(SummonPlacement) == 0x60, "summon placement prefix layout");
}

// sub_1405e2ee0  name: SummonCreatureEffect::SummonCreatureEffect  // src: FO4_PDB (SummonCreatureEffect::SummonCreatureEffect, name bridge: our GUESS name, sim 0.95, call graph consistent)
// SummonCreatureEffect ctor: base ctor, vtable, zero fields, float defaults at +0x90..+0xA4
SummonCreatureEffect* SummonCreatureEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405e2ee0);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);
    (*(void**)this) = SummonCreatureEffect_vftable;
    // zero the vector/placement block before setting float defaults
    *(unsigned long long*)&this->location = 0;
    *(unsigned long long*)&this->location.z = 0;
    *(unsigned long long*)&this->rotation.y = 0;
    this->commandedActor = 0;
    this->summonPlacementEffect = nullptr;
    *(unsigned short*)&this->placement = 0;
    this->summonVisualPlaced = 0;
    this->location.x = NiPoint3_ZERO;
    this->location.y = g_HighProcessData_ctor_float;
    this->location.z = g_HighProcessData_ctor_float_2;
    this->rotation.x = NiPoint3_ZERO;
    this->rotation.y = g_HighProcessData_ctor_float;
    this->rotation.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1405e2fa0  name: SummonCreatureEffect::~SummonCreatureEffect  // src: GUESS (confidence: high) (resets vptr, releases refcounted member, tail-calls ActiveEffect::~ActiveEffect)
// SummonCreatureEffect dtor: reset vptr, base dtor, release +0xB0 refcount, tail-call base free.
void SummonCreatureEffect::Destruct() {
    SKD_FN(1405e2fa0);
    try {
        (*(void**)(this)) = SummonCreatureEffect_vftable;
        // base-class teardown (ActiveEffect::ClearTarget)
        this->ClearTarget();
        SummonPlacementEffect* placement = this->summonPlacementEffect;  // src: GUESS (medium) (member type)
        // drop our reference; release via vfunc slot 1 when it was the last one
        if (placement && _InterlockedExchangeAdd((volatile long*)(reinterpret_cast<char*>(placement) + 8), -1) == 1)
            ((void (*)(char*))(*(const SummonPlacementEffect_vtbl**)(placement))->DeleteThis)(reinterpret_cast<char*>(placement));
    } catch (...) {
        throw;
    }
    ActiveEffect_dtor_bccd0(reinterpret_cast<void**>(this));
}

// sub_1405e3000  name: SummonCreatureEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: void ClearTargetImpl() override)
// sub_1405e3000: clear this->p0xb0->+0x30, notify this->p0x50 via vfunc +0x28, then tail-call sub_1405bcc10(this).
void SummonCreatureEffect::ClearTargetImpl() {
    SKD_FN(1405e3000);
    // Detach the placement effect's controller reference.
    SummonPlacementEffect* placement = this->summonPlacementEffect;  // src: GUESS (high)
    if (placement)
        placement->controller = nullptr;
    // Notify the target via raw vfunc slot +0x28 (slot 5; MagicTarget vtbl not shown).
    MagicTarget* target = this->target;
    if (target)
        target->InvalidateCommandedActorEffect(this);
    ((void (*)(SummonCreatureEffect*))ActiveEffect_ClearTargetImpl)(this);
}

// sub_1405e3540  name: SummonCreatureEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405e3540: per-object update with thread-id spin lock, dispatch and refcount release.
int SummonCreatureEffect::Finish_1405e3540() {
    SKD_FN(1405e3540);
    Actor* targetActor;  // src: GUESS (medium)
    Actor* actor;  // src: GUESS (medium)
    Struct_1405e3540_lockState* lockState;  // src: GUESS (low)
    unsigned commandedHandle;  // src: GUESS (medium)
    Struct_1405e3540_actor* actorRaw;  // src: GUESS (medium)
    unsigned char dispatchResult;  // src: GUESS (medium)
    MagicTarget* targetObj = this->target;  // src: GUESS (high)
    if (targetObj)
        targetActor = MagicTarget_GetTargetAsActor((Obj*)targetObj);
    else
        targetActor = 0;
    commandedHandle = this->commandedActor;
    actorRaw = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&commandedHandle, (char**)&actorRaw);
    actor = (Actor*)actorRaw;
    if (actorRaw && targetActor) {
        if ((actor->formFlags & 0x20) == 0) {
            if (actor->currentProcess && !(int)actor->Actor::GetProcessLevel()) {
                unsigned char dispatchRes = actor->IsDead(0);  // src: GUESS (low)
                if (!dispatchRes)
                    actor->Kill(0, 0.0f, 1, dispatchRes);  // src: GUESS (low)
                AIProcess_FadeAndDelete(actor->currentProcess, (char*)actor);
                actor->CleanupCommandedActor(this);
                goto LABEL_23;
            }
            actor->CleanupCommandedActor(this);
            actor->SetDelete(true);
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, (char*)actor);
                goto LABEL_23;
            }
            // spin lock: owner thread id at +0x90, recursion count at +0x94
            lockState = (Struct_1405e3540_lockState*)&actor->referenceLock;
            unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
            _mm_lfence();
            if (lockState->threadId == threadId) {
                _InterlockedIncrement((volatile long*)&actor->referenceLock.lockCount);
            } else {
                if (_InterlockedCompareExchange((volatile long*)&actor->referenceLock.lockCount, 1, 0))
                    goto LABEL_21;
                lockState->threadId = threadId;
                _mm_sfence();
            }
            actor = (Actor*)actorRaw;
            (*(void (**)(void*, unsigned long long, unsigned long long))(actorRaw->vtbl)->unk360)(actorRaw, 0, 0);
            _mm_lfence();
            if (lockState->threadId == GetCurrentThreadId()) {
                if (lockState->lockCount == 1) {
                    lockState->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
                    actor = (Actor*)actorRaw;
                    goto LABEL_23;
                }
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            LABEL_21:
                actor = (Actor*)actorRaw;
            }
        }
    LABEL_23:
        // resolves the summon's dispatch target via the global handler table
        dispatchResult = BGSDynamicPersistenceManager_DemoteReference(BGSDynamicPersistenceManager_pInstance, (long long*)actor, targetActor, 0);
    }
    {
        SummonPlacementEffect* placementEffect = this->summonPlacementEffect;  // src: GUESS (medium)
        if (placementEffect)
            dispatchResult = ((unsigned char (*)(void*))(*(const SummonPlacementEffect_vtbl**)(placementEffect))->Detach)(placementEffect);
    }
    if (actor) {
        // drop the reference taken on the actor; release the handle when the count hits a 0x400 boundary
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&actor->_refCount, -1);  // src: GUESS (medium)
        dispatchResult = prevRefCount - 1;
        if (((prevRefCount - 1) & 0x3ff) == 0) {
            BSHandleRefObject* refCountObj = &static_cast<BSHandleRefObject&>(*actor);  // src: GUESS (low)
            dispatchResult = ((unsigned char (*)(void*))(*(const BSHandleRefObject_vtbl**)refCountObj)->DeleteThis)(refCountObj);
        }
    }
    return (char)dispatchResult;
}

// sub_1405e3a50  name: SummonCreatureEffect::DoSummon  // src: FO4_PDB (order: between 1405e3740 and 1405e41d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 727, here 530)
// Reconstructed sub_1405e3a50: guarded dispatch on a1->+0x50 handle with deferred release.
void SummonCreatureEffect::DoSummon() {
    SKD_FN(1405e3a50);
    SummonCreatureEffect* self /* src: GUESS (medium) */ = this;
    Hold guard;  // src: GUESS (medium)
    unsigned refHandle = 0;  // src: GUESS (medium)
    unsigned idOut = 0;  // src: GUESS (low)
    unsigned char changed = 0;  // src: GUESS (medium)
    MagicTarget* handle = this->target;  // src: GUESS (medium)
    if (handle) {
        Actor* target = MagicTarget_GetTargetAsActor((Obj*)handle);  // src: GUESS (medium)
        if (target) {
            if (!self->summonStarted) {
                char* mgr = *(char**)((char*)ActiveEffect_QEffectSetting((char*)self) + 0x70);  // src: GUESS (low)
                if (mgr) {
                    if ((*(unsigned char (**)(void*))(*(char**)mgr + 0x138))(mgr)) {
                        TESObjectREFR* summoned = 0;  // src: GUESS (low)
                        TESObjectCELL* parentCell = target->parentCell;
                        TESDataHandler* handleBase = g_pTESDataHandler;  // src: GUESS (low)
                        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (low)
                        TESDataHandler_CreateReferenceAtLocation((unsigned long long)handleBase, &refHandle, mgr, (float*)&self->location,
                                                                 (unsigned int*)&self->rotation, (unsigned long long*)parentCell,
                                                                 (long long*)worldSpace, 0, 0, 0, 0, 1);
                        BSPointerHandleManagerInterface_GetSmartPointer(&refHandle, &guard.p);
                        TESObjectREFR* hitRef = (TESObjectREFR*)(guard.p);  // src: GUESS (low)
                        if (hitRef) {
                            if (((char*)hitRef)[0x1a] == 0x3e)
                                summoned = hitRef;
                            if (summoned) {
                                int storedId;  // src: GUESS (low)
                                if (summoned->_refCount & 0x3ff) {
                                    BSPointerHandleManager_GetHandle(&idOut, summoned);
                                    storedId = idOut;
                                } else {
                                    storedId = BSUntypedPointerHandle_16_10_hNull;
                                }
                                this->commandedActor = storedId;
                                TESObjectREFR_SetLocationOnReference(summoned, (const float*)&self->location);
                                ((void (*)(void*, unsigned long long))(*(const TESObjectREFR_vtbl**)summoned)->MoveHavok)(summoned, 0);
                                Actor_ChangeProcessLevel_88740((char*)summoned, (bool*)&changed, 0, 0);
                                if (changed) {
                                    GarbageCollector_Add_4dab0(g_pGarbageCollector, (long long*)summoned, 1);
                                } else {
                                    *(unsigned short*)&self->placement = 1;
                                }
                                BGSDynamicPersistenceManager_PromoteReference((void*)(*(long long*)&BGSDynamicPersistenceManager_pInstance), summoned, target);
                                AIProcess* currentProcess = (AIProcess*)(*(char**)&target->currentProcess);
                                if (currentProcess) {
                                    unsigned soundLevel = AIFormulas_GetSoundLevelValue(0);  // src: GUESS (medium)
                                    AIProcess_SetActorsDetectionEvent((Self*)currentProcess, target, (const unsigned*)&self->location, soundLevel, (Ref*)summoned);
                                }
                            } else {
                                hitRef->TESObjectREFR::SetDelete(true);
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_1405e41d0  name: SummonCreatureEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405e41d0: pre-dispatch record refresh, then virtual call on a1->[0xb0] if set.
long long SummonCreatureEffect::SaveGame_1405e41d0(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405e41d0);
    SummonPlacementEffect* placement;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    bool hasPlacement;  // src: GUESS (high)
    TESObjectREFR* refPtr;  // src: GUESS (medium)
    TESObjectREFR* smartPtr;  // src: GUESS (medium)

    // base ActiveEffect::SaveGame runs first
    this->ActiveEffect::SaveGame(buf);
    buf->SaveDataEndian(&this->placement, 1);
    buf->SaveDataEndian(&this->summonStarted, 1);
    buf->SaveDataEndian(&this->summonVisualPlaced, 1);
    buf->SaveDataEndian(&this->location, 0xC);
    buf->SaveDataEndian(&this->rotation, 0xC);
    handle = this->commandedActor;
    smartPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartPtr);
    refPtr = smartPtr;
    // release the acquired smart pointer if this was the last reference
    ((void (*)(char*, unsigned long long, int))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)smartPtr, 0);
    if (refPtr && ((_InterlockedExchangeAdd((volatile long*)&refPtr->_refCount, -1) - 1) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*refPtr).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    hasPlacement = this->summonPlacementEffect != nullptr;
    buf->SaveDataEndian(&hasPlacement, 1);
    placement = this->summonPlacementEffect;
    if (placement)
        return ((long long (*)(SummonPlacementEffect*, BGSSaveGameBuffer*))(*(const SummonPlacementEffect_vtbl**)placement)->SaveGame)(placement, buf);  // src: COMMONLIB (ActiveEffect::SaveGame, vslot 0x2D)
    return 0;
}

// sub_1405e4330  name: SummonCreatureEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405e4330: TLS-tagged actor/form record setup; dynamic_cast to Actor, vtbl dispatch, refcounted slot swap at self+0xB0.
unsigned SummonCreatureEffect::LoadGame_1405e4330(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405e4330);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer)
    char* tlsBase = *(char**)(tlsBlock + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread base)
    unsigned* tlsTagSlot = (unsigned*)(tlsBase + 0x768);  // src: GUESS (medium) (tag slot restored on exit)
    TagScope g(tlsTagSlot, 0x5F);

    this->ActiveEffect::LoadGame(buf);
    buf->LoadDataEndian(&this->placement, 1);
    buf->LoadDataEndian(&this->summonStarted, 1);
    buf->LoadDataEndian(&this->summonVisualPlaced, 1);
    buf->LoadDataEndian(&this->location, 0xC);
    buf->LoadDataEndian(&this->rotation, 0xC);

    SummonPlacementEffect* actorObj = 0;  // src: GUESS (medium) (object built below, vtbl-dispatched)
    int formKey = 0;  // src: GUESS (medium) (form key read from buffer)
    buf->ReadTag3(&formKey);
    TESForm* formByKey = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) (form looked up by key)
    Actor* refr = (Actor*)RTDynamicCast_a97da(formByKey, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic_cast result)
    unsigned commandedActorHandle;  // src: GUESS (medium) (handle stored into commandedActor)
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        int handleTmp;  // src: GUESS (low) (out-param handle)
        BSPointerHandleManager_GetHandle((unsigned*)&handleTmp, refr);
        commandedActorHandle = handleTmp;
    } else {
        commandedActorHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->commandedActor = commandedActorHandle;

    char bvisualExists /* name src: FO4_PDB */ = 0;  // name was: flag (GUESS medium) (read flag from buffer)
    buf->LoadDataEndian(&bvisualExists, 1);
    if (bvisualExists) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        SummonPlacementEffect* memBlock = (SummonPlacementEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium) (raw allocation)
        if (memBlock)
            actorObj = memBlock->Construct_1405e5120();
        actorObj->LoadGame(buf);
        *(char**)&actorObj->controller = (char*)&this->hitEffectController;
        SummonPlacementEffect* oldPlacement = this->summonPlacementEffect;  // src: GUESS (medium) (previous effect in slot)
        if ((void*)oldPlacement != actorObj) {
            _InterlockedIncrement((volatile long*)&actorObj->_refCount);
            this->summonPlacementEffect = actorObj;
            if (oldPlacement) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)oldPlacement + 8), -1) == 1)
                    oldPlacement->DeleteThis();
            }
        }
    }
    return g.old;
}

// sub_1405e4540  name: SummonCreatureEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405e4540: per-ref update path; calls virtuals and a refcounted object at this+0xB0/+0x50
int SummonCreatureEffect::FinishLoadGame_1405e4540(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405e4540);
    Actor* targetActor;  // src: GUESS (medium) resolved from self_->target
    char result;  // src: GUESS (low) return value of the handle lookup
    unsigned refHandle;  // src: GUESS (medium) handle passed to the ref lookup helpers
    unsigned commandedHandle;  // src: GUESS (medium) from self_->commandedActor
    char* commandedRef;  // src: GUESS (medium) out of BSPointerHandle::get
    this->ActiveEffect::FinishLoadGame(buf);
    MagicTarget* targetRef = this->target;  // src: GUESS (low)
    if (targetRef)
        targetActor = MagicTarget_GetTargetAsActor((Obj*)targetRef);  // src: GUESS (low)
    else
        targetActor = 0;
    commandedHandle = this->commandedActor;
    commandedRef = 0;
    result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&commandedHandle, &commandedRef);
    RefHold holder;  // src: GUESS (medium) scoped refcount guard on commandedRef
    holder.p = commandedRef;
    SummonPlacementEffect* summonPlacement = this->summonPlacementEffect;  // src: GUESS (medium) from self_->summonPlacementEffect
    if (summonPlacement) {
        summonPlacement->FinishLoadGame(buf);
        ProcessLists_AddTempEffect(ProcessLists_pInstance, this->summonPlacementEffect);
        if (targetActor)
            this->summonVisualPlaced = 0;
        if (holder.p) {
            AIProcess* f8Value = (AIProcess*)((Struct_1405e4540_p*)holder.p)->currentProcess;  // src: GUESS (low) field at +0xF8 of the held ref
            if (f8Value) {
                // Target's refcount low bits gate the handle path; otherwise use the global handle.
                if (!targetActor || (targetActor->_refCount & 0x3ff) != 0) {
                    BSPointerHandleManager_GetHandle(&refHandle, targetActor);
                    result = AIProcess_SetCommandingActor((AIProcess*)(((Struct_1405e4540_p*)holder.p)->currentProcess), (int*)&refHandle, holder.p, this);
                } else {
                    refHandle = BSUntypedPointerHandle_16_10_hNull;
                    result = AIProcess_SetCommandingActor(f8Value, (int*)&refHandle, holder.p, this);
                }
            }
        }
    } else {
        if (holder.p)
            Actor_InitCommandedActor(holder.p, (char*)targetActor, this);
    }
    return result;
}

// sub_1405e5280  name: SummonCreatureEffect::`scalar deleting destructor'  // src: FO4_PDB (order: between 1405e5250 and 1405e5350; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 128, here 118)
// SummonCreatureEffect scalar deleting destructor (sub_1405e5280)
SummonCreatureEffect* SummonCreatureEffect::DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */) {
    SKD_FN(1405e5280);
    (*(void**)this) = SummonCreatureEffect_vftable;
    this->ClearTarget();
    // Release the placement effect's reference, destroying it when the count hits zero.
    SummonPlacementEffect* summonPlacement = this->summonPlacementEffect;  // src: GUESS (medium)
    if (summonPlacement && _InterlockedExchangeAdd((volatile long*)&summonPlacement->_refCount, -1) == 1)
        summonPlacement->DeleteThis();
    this->Destruct_1405bccd0();
    // Bit 0 of the argument requests freeing the object's memory (size 0xC0).
    if ((deleteSelf & 1) != 0)
        operator_delete_sized(this, 0xc0);
    return this;
}

// sub_1405e3050  name: SummonCreatureEffect::Instantiate  // src: LE_MAP (?Instantiate@SummonCreatureEffect@@SAPAVActiveEffect@@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1405e3050: TLS-tagged once-init, pool-allocate 0xC0 SummonCreatureEffect, run base ctor, set vtable and fields.
// static
SummonCreatureEffect* SummonCreatureEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, Struct_1405baa30* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405e3050);
    unsigned tlsSlotIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium)
    unsigned oldTag = tlsBlock->memContext;  // src: GUESS (medium)
    tlsBlock->memContext = 0x5F;
    TagRestore tagGuard = {(char*)tlsBlock, oldTag};  // src: GUESS (high)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    SummonCreatureEffect* summon = (SummonCreatureEffect*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);  // src: GUESS (medium)
    if (summon) {
        summon->ActiveEffect::Construct(apCaster, apSpell, apEffect);  // src: GUESS (low)
        *(void**)summon = SummonCreatureEffect_vftable;
        *(unsigned long long*)&summon->location.x = 0;
        *(unsigned long long*)&summon->location.z = 0;
        *(unsigned long long*)&summon->rotation.y = 0;
        summon->commandedActor = 0;
        summon->summonPlacementEffect = nullptr;
        *(unsigned short*)&summon->placement = 0;
        summon->summonVisualPlaced = 0;
        summon->location.x = NiPoint3_ZERO;
        summon->location.y = g_HighProcessData_ctor_float;
        summon->location.z = g_HighProcessData_ctor_float_2;
        summon->rotation.x = NiPoint3_ZERO;
        summon->rotation.y = g_HighProcessData_ctor_float;
        summon->rotation.z = g_HighProcessData_ctor_float_2;
    }
    return summon;  // src: GUESS (low)
}

// sub_1405e3f80  name: SummonCreatureEffect::computeDesirability  // src: FO4_PDB (SummonCreatureEffect::computeDesirability, matching code)
// How good a place is for a summoned creature: in front of the caster rather than beside, and about 250 units away.
// static
float SummonCreatureEffect::computeDesirability(void* self__p, void* place__p) {
    SKD_FN(1405e3f80);
    const SummonPlacement* self = (const SummonPlacement*)self__p;
    const Point3* place = (const Point3*)place__p;
    const Point3 way = *place - self->position;
    const float distance = Sqrt(way.y * way.y + way.x * way.x + way.z * way.z);
    float nearness = 0.0f;
    if (distance < 250.0f)
        nearness = distance * 0.004f;
    else if (distance < 500.0f)
        nearness = (500.0f - distance) * 0.004f;

    const __m128 turn = sincosf_a8050(self->heading);
    const float sine = _mm_cvtss_f32(turn);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(turn, turn, 1));
    float right = -sine * way.y + way.x * cosine;
    float ahead = way.y * cosine + way.x * sine;
    const float length = Sqrt(ahead * ahead + right * right + way.z * way.z);
    if (length > 1e-6f) {
        const float scale = 1.0f / length;
        right *= scale;
        ahead *= scale;
    } else {
        right = 0.0f;
        ahead = 0.0f;
    }
    const float inLine = 1.0f - (right < 0.0f ? -right : right);
    return inLine * inLine * nearness * ((ahead + 1.0f) * 0.5f);
}
