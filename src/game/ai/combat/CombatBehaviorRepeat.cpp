// CombatBehaviorRepeat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorRepeat.h
#include "types/CombatBehaviorRepeat.h"
#include <stdint.h>
#include <intrin.h>
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
namespace {
// Struct_140870fc0_tlsBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870fc0_tlsBase {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_140870fc0_tlsBase) == 0x6A8, "Struct_140870fc0_tlsBase layout");
}
namespace {
}
namespace {
// Struct_140870fc0_combatMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870fc0_combatMgr {
    unsigned char _pad_0[0x148];
    unsigned int status;  // 148  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140870fc0_combatMgr) == 0x150, "Struct_140870fc0_combatMgr layout");
}
extern "C" float DAT_14324430c;
extern "C" uint32_t _tls_index;
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(void* combatMgr /* src: GUESS (medium) */);
extern "C" void CombatBehaviorThread_Descend(void* combatMgr /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */);
extern "C" void CombatBehaviorThread_SetStatus(void* combatMgr /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418ed270[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);

// sub_140870fc0  name: CombatBehaviorRepeat::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorRepeat::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorRepeat> jumps to it)
// Updates timer state at self+0x8/+0xC and dispatches to TLS +0x6A0 manager.
void CombatBehaviorRepeat::Update() {
    SKD_FN(140870fc0);
    CombatBehaviorRepeat* self /* src: GUESS (high) */ = this;
    // Timer already running: expire it once the stored duration has elapsed.
    if (self->repeatTimer.targetTime != 0.0f) {
        if (AITimer_fTimer - self->repeatTimer.startTime > self->repeatTimer.targetTime) {
            *(uint32_t*)&self->repeatTimer.targetTime = 0;
            // Per-thread base; slot +0x6A0 holds the combat manager.
            Struct_140870fc0_tlsBase* tlsBase = (Struct_140870fc0_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
            CombatBehaviorThread_Descend(tlsBase->currentThread, nullptr);
        }
        return;
    }

    // Per-thread base; slot +0x6A0 holds the combat manager.
    Struct_140870fc0_tlsBase* tlsBase = (Struct_140870fc0_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    Struct_140870fc0_combatMgr* combatMgr = (Struct_140870fc0_combatMgr*)tlsBase->currentThread;  // src: GUESS (medium)
    if (combatMgr->status == 1) {
        if (((self->flags >> 1) & 1) == 0) {
            CombatBehaviorThread_Ascend(combatMgr);
            return;
        }
    } else if ((*(uint8_t*)self & 1) == 0) {
        CombatBehaviorThread_Ascend(combatMgr);
        return;
    }

    CombatBehaviorThread_SetStatus(combatMgr, nullptr);
    float duration = self->repeatTime;  // src: GUESS (medium)
    if (duration > 0.0f) {
        // Start the timer: record the start time and the duration.
        self->repeatTimer.startTime = AITimer_fTimer;
        self->repeatTimer.targetTime = duration;
    } else {
        CombatBehaviorThread_Descend(tlsBase->currentThread, nullptr);
    }
}

// sub_14087bf20  name: CombatBehaviorRepeat::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node from MemoryManager, runs the BehaviorTreeNode ctor, sets vtable, returns it)
// sub_14087bf20: lazy-init MM, allocate 0x28-byte CombatBehaviorRepeat node, zero fields, run ctor, set vtable.
// static
unsigned long long* CombatBehaviorRepeat::Create() {
    SKD_FN(14087bf20);
    try {
        // one-time init of the memory manager before the first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        ((unsigned long long*)node)[0] = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
        *(char**)node = CombatBehaviorTreeNodeObject_CombatBehaviorRepeat_vftable;
        return (unsigned long long*)node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140871130  name: CombatBehaviorRepeat::LoadGame  // src: FO4_PDB (order: between 140870c60 and 1408712e0; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 79)
// Reads two 4-byte values from the load stream into values[0] and values[1],
// then hands values[2] and the stream to the sub-reader.
void CombatBehaviorRepeat::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140871130);
    float* values /* src: GUESS (medium) */ = (float*)this;
    stream->LoadDataEndian(values, 4u);
    stream->LoadDataEndian(values + 1, 4u);
    AITimer_LoadGame(values + 2, stream);
}
