// SpawnHazardEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpawnHazardEffect.h
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/SpawnHazardEffect.h"
#include <windows.h>
#include <intrin.h>
#include "types/ActorCause.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;
struct SpawnHazardEffect;
struct TESObjectREFR;

namespace {
// Struct_140666c00_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140666c00_lookup {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140666c00_lookup) == 0x14, "Struct_140666c00_lookup layout");
}
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void SpawnHazardEffect_SpawnHazard(SpawnHazardEffect* a);  // 140666ed0
extern "C" void TaskQueueInterface_QueueTaskRecord(void* a, SpawnHazardEffect* b);  // 140667f50
extern "C" void* DAT_143242650;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(void* h, void* pp);  // 1405c8c10
extern "C" void Hazard_Kill(TESObjectREFR* self);  // 1407edef0
namespace {
struct RefBlk {
    void** vt;
    volatile long rc;
};
}
extern "C" char DAT_141914fb0[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
namespace {
// Struct_140666d30_cause: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140666d30_cause {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140666d30_cause) == 0x18, "Struct_140666d30_cause layout");
}
// Opaque_140666d30_newCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140666d30_newCtx;
struct Ctx;
extern "C" void* ActorCause_ctor(void* self, TESObjectREFR* ref);  // 140441cb0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

// sub_140666b70  name: SpawnHazardEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_140666b70: virtual query on a1->[0x50]; if gate passes, tail-dispatch to 140667f50 / 140666ed0, else 1405bb3b0(a1, 1).
void SpawnHazardEffect::Start() {
    SKD_FN(140666b70);
    MagicTarget* targetObj = this->target;  // src: GUESS (medium) (MagicTarget from +0x50)
    // Slot 2 of the target's vtable; result is only tested for non-null.
    TESObjectREFR* targetRef = targetObj->GetTargetStatsObject();  // src: GUESS (low)
    if (*(long long*)(((char*)ActiveEffect_QEffectSetting(this)) + 0x70) && targetRef) {
        if (TaskQueueInterface_ShouldUseTaskQueue())
            return TaskQueueInterface_QueueTaskRecord(TaskQueueInterface_pInstance, this);
        else
            return SpawnHazardEffect_SpawnHazard(this);
    } else {
        return this->Dispel(1);
    }
}

// sub_140666c00  name: SpawnHazardEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
long long SpawnHazardEffect::Finish_140666c00() {
    SKD_FN(140666c00);
    long long ret = 0;  // src: GUESS (medium) (returned value, last flags or refcount)
    if (this->elapsedSeconds < this->duration) {
        Struct_140666c00_lookup* lookup = 0;  // src: GUESS (medium) (out-param of sub_1405c8c10)
        ret = BSPointerHandleManagerInterface_GetSmartPointer_c8c10(&this->hazard, &lookup);  // src: GUESS (low) (hazard handle is the lookup key)
        TESObjectREFR* lookupRef = (TESObjectREFR*)lookup;  // src: GUESS (medium) (same value as lookup, kept as byte pointer)
        if (lookup) {
            unsigned lookupFlags = lookup->unk10;  // src: GUESS (medium) (flags word at +0x10)
            ret = lookupFlags >> 5;
            if ((lookupFlags & 0x20) == 0)
                Hazard_Kill((TESObjectREFR*)lookup);
        }
        if (lookupRef) {
            BSHandleRefObject* refBlk = &static_cast<BSHandleRefObject&>(*lookupRef);  // src: GUESS (medium) (refcount block at +0x20)
            long newRc = _InterlockedDecrement(&*(volatile long*)&refBlk->_refCount);  // src: GUESS (high) (result of the decrement)
            ret = (unsigned)newRc;
            if ((newRc & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)refBlk)->DeleteThis)(refBlk);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140666c80  name: SpawnHazardEffect::~SpawnHazardEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~SpawnHazardEffect())
// SpawnHazardEffect scalar deleting dtor: reset vptr, release +0x90 ptr, base dtor, conditional delete.
SpawnHazardEffect* SpawnHazardEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140666c80);
    try {
        (*(void**)this) = SpawnHazardEffect_vftable;
        ActorCause* cause = this->actorCause;  // src: GUESS (medium)
        if (cause) {
            this->actorCause = 0;
            cause->DecRefCount();
            cause = this->actorCause;
        }
        if (cause)
            cause->DecRefCount();
        this->Destruct_1405bccd0();
        if (deleteFlags & 1)
            operator_delete_sized((void**)this, 0xa0);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140666d30  name: SpawnHazardEffect::SpawnHazardEffect  // src: LE_MAP (??0SpawnHazardEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// sub_140666d30: SpawnHazardEffect factory; sets TLS tag, allocs 0xA0 object, binds refcounted context at +0x90.
SpawnHazardEffect* SpawnHazardEffect::Construct_140666d30(MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */) {
    SKD_FN(140666d30);
    TESObjectREFR* ref /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    unsigned* threadTag = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope ts(threadTag);  // src: GUESS (low)
    SpawnHazardEffect* hazard;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    hazard = (SpawnHazardEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (low)
    if (hazard) {
        hazard->Construct(ref, spell, (void*)effectItem);  // src: GUESS (low)
        *(void**)hazard = SpawnHazardEffect_vftable;
        hazard->actorCause = 0;
        hazard->hazard = 0;
        if (ref) {
            Struct_140666d30_cause* cause = (Struct_140666d30_cause*)ref->GetActorCause();  // src: GUESS (medium)
            if (!cause) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_140666d30_newCtx* newCtx = (Opaque_140666d30_newCtx*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
                if (newCtx)
                    cause = (Struct_140666d30_cause*)ActorCause_ctor(newCtx, ref);
                else
                    cause = 0;
                ref->SetActorCause(cause);
            }
            ActorCause* oldCause = hazard->actorCause;  // src: GUESS (medium)
            if (((char*)oldCause) != (char*)cause) {
                if (cause)
                    _InterlockedIncrement((volatile long*)&cause->unk14);
                *(char**)&hazard->actorCause = (char*)cause;
                if (oldCause)
                    oldCause->DecRefCount();
            }
        }
    } else {
        hazard = 0;
    }
    return hazard;  // src: GUESS (low)
}
