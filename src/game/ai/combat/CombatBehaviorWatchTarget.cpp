// CombatBehaviorWatchTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorWatchTarget.h
#include "types/CombatBehaviorWatchTarget.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
struct Struct_1408bb120_subsystem;
struct Struct_1408bb120_tlsData;
}
// Opaque_1408bb120_param: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bb120_param;
namespace {
// Struct_1408bb120_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb120_subsystem {
    unsigned char _pad_0[0x20];
    void* param;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb120_subsystem) == 0x28, "Struct_1408bb120_subsystem layout");
}
namespace {
// Struct_1408bb120_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb120_threadBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408bb120_tlsData* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408bb120_threadBlock) == 0x6A8, "Struct_1408bb120_threadBlock layout");
}
struct MemoryManager;
namespace {
// Struct_1408bb120_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bb120_tlsData {
    unsigned char _pad_0[0x158];
    Struct_1408bb120_subsystem* subsystem;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bb120_tlsData) == 0x160, "Struct_1408bb120_tlsData layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14324430c;
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
struct BGSLoadGameBuffer;
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408bb120  name: CombatBehaviorWatchTarget::CombatBehaviorWatchTarget  // src: FO4_PDB (order: between 1408bb0c0 and 1408bb690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 224, here 275)
// sub_1408bb120: zero out-ptr, acquire a refcounted 0x50-byte object from MM, retarget a1 (ptr slot, +8 float = dword global, +0xC float = a2).
char* CombatBehaviorWatchTarget::Construct_1408bb120(float offsetX /* src: GUESS (low) */, float aimScale /* src: GUESS (low) */, bool forceAim /* src: GUESS (low) */) {
    SKD_FN(1408bb120);
    CombatBehaviorWatchTarget* outRef /* src: GUESS (medium) */ = this;
    outRef->aimController = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTrackTargetAimController* obj = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (obj) {
        Struct_1408bb120_threadBlock* threadBlock = (Struct_1408bb120_threadBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        Struct_1408bb120_tlsData* tlsData = threadBlock->currentThread;  // src: GUESS (low)
        Struct_1408bb120_subsystem* subsystem = tlsData->subsystem;  // src: GUESS (low)
        Opaque_1408bb120_param* param = (Opaque_1408bb120_param*)subsystem->param;  // src: GUESS (low)
        obj = obj->Construct((CombatController*)param, 2, aimScale, forceAim);
    }
    NiRefObject* oldObj = (NiRefObject*)outRef->aimController;  // src: GUESS (medium)
    if (outRef->aimController != obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        outRef->aimController = obj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    outRef->timer.startTime = 0;
    outRef->timer.targetTime = 0;
    outRef->timer.startTime = AITimer_fTimer;
    outRef->timer.targetTime = offsetX;
    return (char*)outRef;  // src: GUESS (low)
}

// sub_1408bb280  name: CombatBehaviorWatchTarget::SaveGame  // src: FO4_PDB (order: between 1408bb0c0 and 1408bb690; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 49)
void CombatBehaviorWatchTarget::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408bb280);
    // Save the object pointer at +0 first, then the float at +8.
    CombatObject_Save(stream, this->aimController);
    return AITimer_SaveGame(&this->timer, stream);
}

// sub_1408bb2c0  name: CombatBehaviorWatchTarget::LoadGame  // src: FO4_PDB (order: between 1408bb0c0 and 1408bb690; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 92)
void CombatBehaviorWatchTarget::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408bb2c0);
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (result of ReadTaggedObject is the new refcounted object)
    NiRefObject* oldObj = (NiRefObject*)this->aimController;  // src: GUESS (medium) (previous pointer at +0, released below)
    if (this->aimController != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));  // addref new object (refcount at +8)
        this->aimController = newObj;
        // release old object; destroy via vtable slot 1 when refcount hits zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    AITimer_LoadGame(&this->timer, stream);
}
