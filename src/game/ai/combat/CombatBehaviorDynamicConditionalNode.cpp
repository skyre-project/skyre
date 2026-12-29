// CombatBehaviorDynamicConditionalNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorDynamicConditionalNode.h
#include "types/CombatBehaviorDynamicConditionalNode.h"
#include <stdint.h>
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "types/CombatBehaviorTreeValueNodeT.h"
#include "types/CombatChildThreadSlot.h"
#include <intrin.h>
#include "types/CombatBehaviorThread.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
extern "C" float DAT_14324430c;
namespace {
struct Obj {
    void* ptr;
    float f0;
    float f1;
};
}
extern "C" void CombatBehaviorThread_dtor(void* param_1);  // 140872c20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct CombatBehaviorThread;
namespace {
// Struct_140870c60_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870c60_manager {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_140870c60_manager) == 0x140, "Struct_140870c60_manager layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" CombatBehaviorThread* CombatBehavior_CreateChildThread(void* a, unsigned int b, char c);  // 14086d770
namespace {
// Struct_140870ce0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870ce0_tls {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140870ce0_tls) == 0x6A8, "Struct_140870ce0_tls layout");
}
namespace {
// Struct_140870ce0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870ce0_ctx {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_140870ce0_ctx) == 0x140, "Struct_140870ce0_ctx layout");
}
namespace {
// Struct_140870ce0_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870ce0_ctx2 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_140870ce0_ctx2) == 0x158, "Struct_140870ce0_ctx2 layout");
}
namespace {
// Struct_140870ce0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870ce0_target {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x8];
    unsigned int unk148;  // 148
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140870ce0_target) == 0x150, "Struct_140870ce0_target layout");
}
namespace {
}
extern "C" unsigned int _tls_index;
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
namespace {
// Struct_140870dd0_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140870dd0_tls6a0 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
static_assert(sizeof(Struct_140870dd0_tls6a0) == 0x154, "Struct_140870dd0_tls6a0 layout");
}
namespace {
struct Struct_140870dd0_v1;
}
namespace {
// Struct_140870dd0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorDynamicConditionalNode by the code it comes from or goes to, field names from there)
struct Struct_140870dd0_a1 {
    Struct_140870dd0_v1* childThread;  // 00
};
static_assert(sizeof(Struct_140870dd0_a1) == 0x8, "Struct_140870dd0_a1 layout");
}
namespace {
// Struct_140870dd0_v1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of CombatBehaviorThread, field names from there)
struct Struct_140870dd0_v1 {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138
};
static_assert(sizeof(Struct_140870dd0_v1) == 0x140, "Struct_140870dd0_v1 layout");
}
extern "C" __declspec(thread) char* tls6a0;
namespace {
}
namespace {
// Struct_140870e80_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870e80_threadBlock {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140870e80_threadBlock) == 0x6A8, "Struct_140870e80_threadBlock layout");
}
namespace {
// Struct_140870e80_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870e80_subsystem {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x18];
    long long unk158;  // 158
};
static_assert(sizeof(Struct_140870e80_subsystem) == 0x160, "Struct_140870e80_subsystem layout");
}
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void** CombatBehaviorThread_ctor(void** param_1, long long param_2, void* param_3);  // 140872ae0
extern "C" void CombatBehaviorThread_SetCurrentNode(char* a, char* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
// Struct_140870f50_actual: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140870f50_actual {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140870f50_actual) == 0x8, "Struct_140870f50_actual layout");
}
extern "C" bool sub_14086d910(void* a);
extern "C" void* CombatBehaviorTreeValueNode_unsigned_int_GetClassType();  // 1408712e0
struct BGSSaveGameBuffer;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);
extern "C" long long CombatBehaviorThread_Save(BGSSaveGameBuffer* stream, void* arg2);

// sub_140870bf0  name: CombatBehaviorDynamicConditionalNode::CombatBehaviorDynamicConditionalNode  // src: FO4_PDB (order: between 140870170 and 140870c20; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 29, here 29)
// sub_140870bf0: initializes a 16-byte struct with zero pointer, global float DAT_14324430c, and float parameter.
void* CombatBehaviorDynamicConditionalNode::Construct_140870bf0(float delay /* src: GUESS (medium) */) {
    SKD_FN(140870bf0);
    Obj* self = (Obj*)this;
    self->ptr = nullptr;
    self->f0 = AITimer_fTimer;
    self->f1 = delay;
    return self;
}

// sub_140870c20  name: CombatBehaviorDynamicConditionalNode::~CombatBehaviorDynamicConditionalNode  // src: LE_MAP (??1CombatBehaviorDynamicConditionalNode@@QAE@XZ, LE matcher callgraph_x candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140870c20: if (*a1) { sub_140872c20(p); free_sized(p, 0x198); } where p = *a1
void CombatBehaviorDynamicConditionalNode::Destruct_140870c20() {
    SKD_FN(140870c20);
    CombatBehaviorTreeNodeObjectBase** objSlot /* src: GUESS (medium) */ = (CombatBehaviorTreeNodeObjectBase**)this;
    CombatBehaviorTreeNodeObjectBase* obj = *objSlot;  // src: GUESS (medium)
    if (obj) {
        CombatBehaviorThread_dtor(obj);
        operator_delete_sized(obj, 0x198);
    }
}

// sub_140870c60  name: CombatBehaviorDynamicConditionalNode::Enter  // src: FO4_PDB (CombatBehaviorDynamicConditionalNode::Enter, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.860), agrees with candidate rank 1)
// sub_140870c60: TLS-object vcall check; if true, init *a1 via sub_14086d770, else call sub_1408732d0 then sub_140872fa0.
void* CombatBehaviorDynamicConditionalNode::Enter() {
    SKD_FN(140870c60);
    CombatChildThreadSlot* outSlot /* src: GUESS (medium) */ = (CombatChildThreadSlot*)this;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tlsBlock = *(char**)(__readgsqword(0x58) + (uintptr_t)tlsIndex * 8);  // src: GUESS (medium)
    char* slot = tlsBlock + 0x6a0;  // src: GUESS (low)
    Struct_140870c60_manager* manager = (Struct_140870c60_manager*)*(char**)slot;  // src: GUESS (low)
    char* subsystem = (char*)manager->unk138;  // src: GUESS (low)
    // vcall slot 0x50 on subsystem decides whether a child thread already exists
    int ready = ((int (*)(char*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)subsystem)->GetValue)(subsystem);  // src: GUESS (low)
    if (ready) {
        void* childThread = CombatBehavior_CreateChildThread(outSlot, 0, true);  // src: GUESS (medium)
        outSlot->unk00 = childThread;
        return childThread;  // src: GUESS (low)
    }
    Struct_140870c60_manager* threadObj = (Struct_140870c60_manager*)*(char**)slot;  // src: GUESS (medium)
    CombatBehaviorThread_SetStatus(threadObj, (char*)(uintptr_t)1);
    CombatBehaviorThread_Ascend(threadObj);
    return nullptr;
}

// sub_140870ce0  name: CombatBehaviorDynamicConditionalNode::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorDynamicConditionalNode::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode> jumps to it)
// sub_140870ce0: timer/state update on TLS +0x6a0 context
void CombatBehaviorDynamicConditionalNode::Update() {
    SKD_FN(140870ce0);
    CombatBehaviorDynamicConditionalNode* node /* src: GUESS (low) */ = this;
    Struct_140870ce0_target* target = (Struct_140870ce0_target*)node->childThread;  // src: GUESS (low) (object pointed to by node)
    if (target->unk138 == nullptr) {
        unsigned int state = target->unk148 - 1;  // src: GUESS (low) (state code, 0 or 1 is active)
        Struct_140870ce0_tls* tls = (Struct_140870ce0_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (thread-local storage block)
        char* ctx = tls->unk6A0;  // src: GUESS (medium) (thread context from TLS +0x6a0)
        if (state <= 1) {
            CombatBehaviorThread_SetStatus(ctx, (char*)1);
        }
        CombatBehaviorThread_Ascend(ctx);
        return;
    }

    float now = AITimer_fTimer;  // src: GUESS (medium) (current game time)
    if (now - node->updateTimer.startTime > node->updateTimer.targetTime) {
        Struct_140870ce0_tls* tls = (Struct_140870ce0_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (thread-local storage block)
        Struct_140870ce0_ctx* ctx = (Struct_140870ce0_ctx*)tls->unk6A0;  // src: GUESS (medium) (thread context from TLS +0x6a0)
        void* obj = ctx->unk138;  // src: GUESS (low) (sub-object of context)
        int res = ((int (*)(void*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)obj)->GetValue)(obj);  // src: GUESS (low) (query result, 0 means failed)
        if (res == 0) {
            CombatBehaviorThread_Abort(node->childThread);
            Struct_140870ce0_ctx2* ctx2 = (Struct_140870ce0_ctx2*)tls->unk6A0;  // src: GUESS (medium) (re-read of thread context)
            ctx2->unk150 |= 1u;
        }
        float interval = node->updateTimer.targetTime;  // src: GUESS (low) (saved interval value)
        node->updateTimer.startTime = AITimer_fTimer;
        node->updateTimer.targetTime = interval;
    }
}

// sub_140870dd0  name: CombatBehaviorDynamicConditionalNode::Abort  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorDynamicConditionalNode::Abort: the slot Abort of CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicConditionalNode> jumps to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140870dd0: updates or resets TLS-cached state at +0x6a0 depending on object field +0x138
void CombatBehaviorDynamicConditionalNode::Abort() {
    SKD_FN(140870dd0);
    Struct_140870dd0_a1* node = (Struct_140870dd0_a1*)this;
    Struct_140870dd0_v1* unk00 = node->childThread;
    if (unk00->currentNode == nullptr) {
        CombatBehaviorThread_Ascend(tls6a0);
    } else {
        CombatBehaviorThread_Abort(unk00);
        ((Struct_140870dd0_tls6a0*)tls6a0)->unk150 |= 1u;
    }
}

// sub_140870e80  name: CombatBehaviorDynamicConditionalNode::LoadGame  // src: FO4_PDB (order: between 140870e40 and 140871130; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 177, here 193)
// Lazy-init the 0x198-byte object at self->[0] from the per-thread pointer; tail-calls sub_1408734d0.
long long CombatBehaviorDynamicConditionalNode::LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(140870e80);
    CombatBehaviorDynamicConditionalNode* self /* src: GUESS (medium) */ = this;
    try {
        AITimer_LoadGame(&self->updateTimer.startTime, ctx);
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])
        Struct_140870e80_threadBlock* threadBlock = (Struct_140870e80_threadBlock*)*(char**)(tls + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        Struct_140870e80_subsystem* subsystem = (Struct_140870e80_subsystem*)threadBlock->unk6A0;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, 0);  // src: GUESS (medium)
        if (obj)
            obj = CombatBehaviorThread_ctor((void**)obj, subsystem->unk158, subsystem);
        self->childThread = obj;
        CombatBehaviorThread_SetCurrentNode((char*)obj, (char*)subsystem->unk138);
        CombatBehaviorThread::Load(ctx, (CombatBehaviorThread*)self->childThread);
    } catch (...) {
        throw;
    }
}

// sub_140870f50  name: CombatBehaviorDynamicConditionalNode::Validate  // src: FO4_PDB (?Validate@CombatBehaviorDynamicConditionalNode@@SA_NPEBVCombatBehaviorTreeNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 9.9)
// Predicate: sub_14086d910 gate, then compare *vfunc+0x48(obj) against *sub_1408712e0().
// static
bool CombatBehaviorDynamicConditionalNode::Validate(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (high) */) {
    SKD_FN(140870f50);
    bool gate = sub_14086d910(self);  // src: GUESS (medium)
    if (!gate)
        return 0;
    void** expected = (void**)CombatBehaviorTreeValueNode_unsigned_int_GetClassType();  // src: GUESS (medium)
    // vtbl slot 009 (+0x48) is GetType; its result is compared by first qword (vtable)
    Struct_140870f50_actual* actual = (Struct_140870f50_actual*)self->GetType();  // src: GUESS (medium)
    bool result = gate;  // src: GUESS (low)
    if (actual->unk00 != *expected)
        return 0;
    return result;
}

// sub_140870e40  name: CombatBehaviorDynamicConditionalNode::SaveGame  // src: FO4_PDB (order: between 140870c60 and 1408712e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 46, here 46)
// Forwards the name field at +8 to sub_140736e90, then tail-calls with the object's vftable slot (offset 0).
// sub_140870e40: calls sub_140736e90 on (a1+8, a2), then tail-calls sub_1408732f0(a2, *(void**)a1).
long long CombatBehaviorDynamicConditionalNode::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140870e40);
    CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (high) */ = (CombatBehaviorTreeNodeObjectBase*)this;
    AITimer_SaveGame(&self->name, stream);
    return CombatBehaviorThread_Save(stream, (*(void**)self));
}
