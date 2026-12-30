// DisguiseEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisguiseEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/ProcessLists.h"
#include "types/MagicTarget.h"
#include "types/DisguiseEffect__DetectionChecker.h"
#include "types/MemoryManager.h"
#include "types/ActiveEffect.h"
#include "types/DisguiseEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "types/MagicItem.h"
#include <windows.h>

namespace {
// Struct_1405c5d70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c5d70_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c5d70_obj) == 0x2C, "Struct_1405c5d70_obj layout");
}

namespace {
// Struct_1405c5d70_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c5d70_result {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c5d70_result) == 0xA8, "Struct_1405c5d70_result layout");
}
namespace {
struct Rel {
    char* p;
    ~Rel() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f7160[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;
#include <stdint.h>
#include "global_names.h"  // global names
struct Obj;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void DetectionCollector_ctor(void* p, unsigned n);  // 1407c4d10
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool Actor_AddDetectionListener(char* self, void* a, void* b, int c);  // 1406a2350
extern "C" void DetectionCollector_Start(void* p);  // 1407c4de0
extern "C" long long MagicTarget_Dispel_d0ff0(char* self, char* a2, char* a3, char* filter, bool stopAfterFirst);  // 1405d0ff0
extern "C" void Actor_IsInCombatWithActor(void* self, void* x);  // 1406c9f60
extern "C" void ActiveEffect_dtor_bccd0(void** self) noexcept;  // 1405bccd0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" int DAT_14369a278;
extern "C" char DAT_1418f7198[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}
struct Actor;
struct MagicTarget;
// Opaque_1405c6070_srcObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c6070_srcObj;
namespace {
// Struct_1405c6070_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c6070_args {
    void* target;                       // 00  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pTarget)
    void* caster;                       // 08  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pCaster)
};
static_assert(sizeof(Struct_1405c6070_args) == 0x10, "Struct_1405c6070_args layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_IsNPC(Actor* p);  // 1406acad0
extern "C" void* DAT_1431df300;
namespace {
struct RefGuard {
    char* p;
    RefGuard(char* v) : p(v) {}
    ~RefGuard() {
        if (p && (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0))
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_1405c5c60  name: DisguiseEffect::EvaluateConditions  // src: COMMONLIB (vtable slot 0x5: virtual void EvaluateConditions(float a_delta, bool a_forceUpdate) override)
// sub_1405c5c60: calls sub_1405bb6c0((ActiveEffect*)this), then sets/clears bit 15 of [this+0x7c]; returns ~bit15
unsigned int DisguiseEffect::EvaluateConditions(float delta, char forceUpdate) {
    SKD_FN(1405c5c60);
    this->ActiveEffect::EvaluateConditions(delta, forceUpdate);
    unsigned int flags = this->flags;  // src: GUESS (medium)
    char notBit15 = ~(unsigned char)(flags >> 0xF);  // src: GUESS (medium)
    // state is a DisguiseEffect::State block whose first dword is compared against 2
    if ((flags & 0x8000) != 0 || *(int*)this->state != 2)
        this->flags = flags | 0x8000;
    else
        this->flags = flags & 0xFFFF7FFF;
    return (unsigned int)(unsigned char)(notBit15);
}

// sub_1405c5cb0  name: DisguiseEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Calls sub_1405bb9d0((ActiveEffect*)a1, a2), then sub_140639f00(a2, a1+0x90, 4).
void DisguiseEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c5cb0);
    // Base class saves its own fields first, then the disguise state block.
    this->ActiveEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(this->state, 4);
}

// sub_1405c5d00  name: DisguiseEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c5d00: calls sub_1405bbc00((ActiveEffect*)a1, a2), then tail-calls sub_140637e70(a2, a1+0x90, 4).
void DisguiseEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c5d00);
    this->ActiveEffect::LoadGame(apLoadGameBuffer);
    return apLoadGameBuffer->LoadDataEndian(this->state, 4);
}

// sub_1405c5d40  name: DisguiseEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c5d40: calls sub_1405bc030, then tail-calls sub_1405c5d70(this) if this->+0x90 <= 1 unsigned; else returns first result.
unsigned long long DisguiseEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c5d40);
    s64 baseResult = this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);  // src: GUESS (medium)
    // 32-bit read of the state word at +0x90 (header types it as bytes, so no member is used)
    if (*(unsigned int*)((char*)this + 0x90) <= 1u)
        return this->InitiateDetectionCheck();  // RefreshDetectionCheckers
    return baseResult;  // src: GUESS (low)
}

// sub_1405c5d70  name: DisguiseEffect::InitiateDetectionCheck  // src: LE_MAP (?InitiateDetectionCheck@DisguiseEffect@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 4.9)
// sub_1405c5d70: init/refresh detection-checker records for actor, iterate registry, final release
long long DisguiseEffect::InitiateDetectionCheck() {
    SKD_FN(1405c5d70);
    *(unsigned*)&this->state = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    DisguiseEffect__DetectionChecker* mem = (DisguiseEffect__DetectionChecker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
    DisguiseEffect__DetectionChecker* rec = mem;  // src: GUESS (medium)
    if (mem) {
        DetectionCollector_ctor(mem, 8);
        *(void**)rec = DisguiseEffect_DetectionChecker_vftable;
        rec->disguiseEffect = this;
        rec->effectTarget = 0;
        MagicTarget* target = this->target;  // src: GUESS (medium)
        if (target) {
            Actor* targetRefr = MagicTarget_GetTargetAsActor((Obj*)target);  // src: GUESS (medium)
            unsigned targetHandle;  // src: GUESS (medium)
            if (!targetRefr || (targetRefr->_refCount & 0x3FF) != 0) {
                unsigned handleOut;  // src: GUESS (low)
                BSPointerHandleManager_GetHandle(&handleOut, targetRefr);
                targetHandle = handleOut;
            } else {
                targetHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            rec->effectTarget = targetHandle;
        }
    } else {
        rec = 0;
    }
    Rel rel = {(char*)rec};  // src: GUESS (medium)
    if (rec)
        _InterlockedIncrement((volatile long*)&rec->_refCount);
    ProcessLists* registry = ProcessLists_pInstance;  // src: GUESS (medium)
    for (unsigned idx = 0; idx < registry->highActorHandles.size; ++idx) {  // src: GUESS (medium)
        unsigned handle = ((unsigned*)registry->highActorHandles.data)[idx];  // src: GUESS (medium)
        Struct_1405c5d70_obj* obj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&obj);
        if (obj && !((TESObjectREFR*)obj)->IsDead(0))
            Actor_AddDetectionListener((char*)obj, g_pPlayer, rec, 3);
        if (obj) {
            if (((_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1) & 0x3FF) == 0) {
                BSHandleRefObject* subObj = (BSHandleRefObject*)&obj->handleRefObject;  // src: GUESS (low)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)subObj)->DeleteThis)(subObj);
            }
        }
    }
    DetectionCollector_Start(rec);
    rec->disguiseEffect = 0;
    Struct_1405c5d70_result* result = (Struct_1405c5d70_result*)g_pPlayer->GetAssumedIdentity();  // src: GUESS (low)
    if (result)
        result = (Struct_1405c5d70_result*)MagicTarget_Dispel_d0ff0((char*)&result->magicTarget, (char*)this->effect, (char*)this->spell, (char*)g_pPlayer, false);
    if (!(*(unsigned*)&this->state))
        *(unsigned*)&this->state = 1;
    return (long long)result;
}

// sub_1405c6380  name: DisguiseEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c6380: if this->[0x50] yields obj via sub_1405d26e0, notify via sub_14075b820 and, if sub_1406c9f60 succeeds, virtual call slot 0x728.
void DisguiseEffect::Start() {
    SKD_FN(1405c6380);
    MagicTarget* target = this->target;  // src: GUESS (medium) (cast of the field at this->target)
    if (target) {
        // MagicTarget::AsActor: only actor targets get the disguise notification
        Actor* actor = MagicTarget_GetTargetAsActor((Obj*)target);  // src: GUESS (medium) (actor resolved from target)
        if (actor) {
            // PlayerCharacter::SetDisguiseTargetRefID: register the disguise target first
            g_pPlayer->SetAssumedIdentity(actor);
            typedef unsigned char (*fn_t)(void*, void*);
            // Actor::IsInCombatWithActor gate: stop combat only if the actor is targeting the player
            if (((fn_t)&Actor_IsInCombatWithActor)(actor, g_pPlayer)) {
                actor->StopCombat();
            }
        }
    }
}

// sub_1405c63f0  name: DisguiseEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405c63f0: if (self->+0x50) sub_14075b8a0(DAT_143230778, sub_1405d26e0(self->+0x50))
void DisguiseEffect::Finish() {
    SKD_FN(1405c63f0);
    MagicTarget* target = this->target;  // src: GUESS (medium)
    if (target) {
        PlayerCharacter* globalObj = g_pPlayer;  // src: GUESS (low)
        Actor* actor = MagicTarget_GetTargetAsActor((Obj*)target);  // MagicTarget::AsActor; src: GUESS (medium)
        globalObj->ClearAssumedIdentity((char*)actor);  // PlayerCharacter::ClearAssumedIdentity
    }
}

// sub_1405c64a0  name: DisguiseEffect::~DisguiseEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DisguiseEffect())
// Deleting destructor thunk: runs dtor sub_1405bccd0(this); if (flags & 1) sized-frees this (0x98 bytes); returns this.
DisguiseEffect* DisguiseEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405c64a0);
    ActiveEffect_dtor_bccd0(reinterpret_cast<void**>(this));
    // bit 0 of flags requests the sized delete; struct size is 0x98
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void**, unsigned int)>(operator_delete_sized)(reinterpret_cast<void**>(this), 0x98);
    return this;
}

// sub_1405c5f80  name: DisguiseEffect::Instantiate  // src: FO4_PDB (DisguiseEffect::Instantiate, obj order: same position between paired neighbours, sim 0.70)
// Allocates a DisguiseEffect (0x98 bytes) under a TLS tag scope, runs its init, and finalizes via sub_1405c5d70.
// static
DisguiseEffect* DisguiseEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c5f80);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    int* tagSlot = (int*)(*(((char**)__readgsqword(0x58))) + 0);  // src: GUESS (low) TLS tag slot
    tagSlot = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope ts(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    DisguiseEffect* effect = (DisguiseEffect*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium) DisguiseEffect allocation
    if (effect) {
        effect->Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
        *(void**)effect = DisguiseEffect_vftable;
        *(int*)&effect->state = 0;
    } else {
        effect = 0;
    }
    effect->InitiateDetectionCheck();  // src: GUESS (low)
    return effect;  // src: GUESS (low)
}

// sub_1405c6070  name: DisguiseEffect::CheckTarget  // src: FO4_PDB (DisguiseEffect::CheckTarget, obj order: same position between paired neighbours, sim 0.87)
// sub_1405c6070: resolve two handles, query a refcounted object through a vfunc, return bool and release the ref.
// static
unsigned int DisguiseEffect::CheckTarget(void* arArgs__p) {
    SKD_FN(1405c6070);
    Struct_1405c6070_args* arArgs /* name src: FO4_PDB */ = (Struct_1405c6070_args*)arArgs__p;
    Actor* actor;  // src: GUESS (medium) (result of sub_1405d26e0)
    Opaque_1405c6070_srcObj* srcObj = (Opaque_1405c6070_srcObj*)arArgs->target;  // src: GUESS (low)
    if (srcObj)
        actor = ((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)((MagicTarget*)srcObj);
    else
        actor = 0;
    TESObjectREFR* altObj = (TESObjectREFR*)(arArgs->caster);  // src: GUESS (low)
    unsigned handleVal;  // src: GUESS (low)
    char tmpBuf[8];  // src: GUESS (low)
    if (altObj)
        handleVal = *((Actor*)altObj)->GetActorHandle((unsigned*)tmpBuf);
    else
        handleVal = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    unsigned handle = handleVal;  // src: GUESS (medium) (passed to BSPointerHandle::get)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) (out param of BSPointerHandle::get)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
    TESObjectREFR* refObj = resolved;  // src: GUESS (medium)
    RefGuard guard((char*)refObj);  // src: GUESS (low)
    bool ok = refObj && actor && (char*)refObj == (char*)TESObjectREFR_pPlayerRefr && Actor_IsNPC(actor) &&  // src: GUESS (low)
              !actor->IsDead(0);
    return (unsigned int)(bool)(ok);
}
