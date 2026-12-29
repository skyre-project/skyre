// CombatBehaviorAcquireResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAcquireResource.h
#include "types/CombatBehaviorAcquireResource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/CombatBehaviorThread.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_140872310_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140872310_ret {
    unsigned char _pad_0[0x6A0];
    char* unk6A0;  // 6A0
};
}
struct CombatBehaviorResource;
namespace {
struct Struct_140871f40_obj;
}
namespace {
// Struct_140871f40_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871f40_blk {
    unsigned char _pad_0[0x6A0];
    Struct_140871f40_obj* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140871f40_blk) == 0x6A8, "Struct_140871f40_blk layout");
}
namespace {
// Struct_140871f40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871f40_obj {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_140871f40_obj) == 0x160, "Struct_140871f40_obj layout");
}
namespace {
}
extern "C" unsigned int DAT_14369a278;
extern "C" CombatBehaviorResource* CombatBehaviorController_GetResource(void* rcx, void* rdx, void* r8);  // 14086e370
namespace {
}
extern "C" void CombatBehaviorThread_dtor(void* param_1);  // 140872c20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct CombatBehaviorThread;
namespace {
// Struct_140872020_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872020_ctx {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_140872020_ctx) == 0x158, "Struct_140872020_ctx layout");
}
extern "C" unsigned int _tls_index;
extern "C" bool CombatBehaviorResource_AcquireResource(void* target /* src: GUESS (medium) */, CombatBehaviorThread* ctx /* src: GUESS (medium) */, unsigned int param /* src: GUESS (medium) */, bool mode /* src: GUESS (medium) */);  // 1408717c0
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* context /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */);  // 1408732d0
namespace {
// Struct_1408720c0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408720c0_parent {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408720c0_parent) == 0x28, "Struct_1408720c0_parent layout");
}
namespace {
// Struct_1408720c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408720c0_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1408720c0_self) == 0x10, "Struct_1408720c0_self layout");
}
namespace {
// Struct_1408720c0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408720c0_child {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
};
static_assert(sizeof(Struct_1408720c0_child) == 0x14C, "Struct_1408720c0_child layout");
}
namespace {
// Struct_1408720c0_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408720c0_threadSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408720c0_threadSlot) == 0x8, "Struct_1408720c0_threadSlot layout");
}
namespace {
// Struct_1408720c0_thread: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408720c0_thread {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_1408720c0_thread) == 0x158, "Struct_1408720c0_thread layout");
}
extern "C" void CombatBehaviorResource_ClearOwner(CombatBehaviorResource* a, void* b);  // 140871ab0
extern "C" int CombatBehaviorAccessors_Fail();  // 1408728f0
extern "C" bool CombatBehaviorThread_CheckParent(void* a, void* b);  // 1408730a0
extern "C" CombatBehaviorThread* CombatBehavior_CreateChildThread(void* a, unsigned int b, char c);  // 14086d770
namespace {
// Struct_140872310_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140872310_unk6A0 {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
static_assert(sizeof(Struct_140872310_unk6A0) == 0x154, "Struct_140872310_unk6A0 layout");
}
namespace {
struct Struct_140872310_parent;
}
namespace {
// Struct_140872310_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872310_parent {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_140872310_parent) == 0x140, "Struct_140872310_parent layout");
}
namespace {
// Struct_140872310_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872310_self {
    unsigned char _pad_0[0x10];
    Struct_140872310_parent* childThread;  // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::pChildThread)
};
static_assert(sizeof(Struct_140872310_self) == 0x18, "Struct_140872310_self layout");
}
namespace {
// Struct_140872310_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872310_tls {
    unsigned char _pad_0[0x6A0];
    Struct_140872310_unk6A0* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140872310_tls) == 0x6A8, "Struct_140872310_tls layout");
}
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
// 140873160
namespace {
__forceinline char* tls_block() {
    char** tp = (char**)__readgsqword(0x58);
    return tp[g_tls_index];
}
}
// Opaque_140872420_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140872420_mem;
namespace {
// Struct_140872420_manager: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorThread by the code it comes from or goes to, field names from there)
struct Struct_140872420_manager {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138
    unsigned char _pad_140[0x18];
    void* controller;  // 158
};
static_assert(sizeof(Struct_140872420_manager) == 0x160, "Struct_140872420_manager layout");
}
namespace {
// Struct_140872420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorAcquireResource at the same offsets
struct Struct_140872420_self {
    unsigned char _pad_0[0x8];
    unsigned char priority[0x4];           // 08
    unsigned int flags;                 // 0C
    void* childThread;                  // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::pChildThread)
};
static_assert(sizeof(Struct_140872420_self) == 0x18, "Struct_140872420_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void** CombatBehaviorThread_ctor(void** param_1, long long param_2, void* param_3);  // 140872ae0
struct MemoryManager;
extern "C" void CombatBehaviorThread_SetCurrentNode(void* a, void* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 14086e370
namespace {
struct Ref {
    long long v;
    ~Ref() { BSFixedString_Release(&v); }
};
}
namespace {
// Struct_140872390_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140872390_unk00 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140872390_unk00) == 0x20, "Struct_140872390_unk00 layout");
}
namespace {
// Struct_140872390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorAcquireResource at the same offsets
struct Struct_140872390_self {
    Struct_140872390_unk00* unk00;      // 00
    unsigned char priority[0x4];           // 08
    unsigned int flags;                 // 0C
    void* childThread;                  // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorAcquireResource::pChildThread)
};
static_assert(sizeof(Struct_140872390_self) == 0x18, "Struct_140872390_self layout");
}
extern "C" __int64 CombatBehaviorThread_Save(BGSSaveGameBuffer* buf, void* p) throw(...);  // 1408732f0
// the original saves through a three-argument and a five-argument callee (their addresses are not known here);
// both write through the buffer's own save methods. Every call in SaveGame passes flags 0 and size = count = 4.
namespace {
__declspec(noinline) void SaveString3_140872390(BGSSaveGameBuffer* buf, const char* text, unsigned flags) {
    buf->SaveString(text);
}
__declspec(noinline) void SaveDataEndian5_140872390(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned count, unsigned flags) {
    buf->SaveDataEndian(src, size);
}
}

// sub_140871f40  name: CombatBehaviorAcquireResource::CombatBehaviorAcquireResource  // src: FO4_PDB (order: between 1408712e0 and 140871fb0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 79, here 99)
// Zero-initialises a 0x18-byte record {ptr,int,int,ptr}, then calls sub_14086e370 with the TLS-held object's +0x158 field; returns the record.
void* CombatBehaviorAcquireResource::Construct_140871f40(void* target /* src: GUESS (low) */, int kind /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    SKD_FN(140871f40);
    CombatBehaviorAcquireResource* record /* src: GUESS (medium) */ = this;
    try {
        record->unk00 = 0;
        record->priority = kind;
        record->flags = count;
        record->childThread = 0;
        // TLS slot index (DAT_14369a278) selects the per-thread block that holds the current object.
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (low)
        Struct_140871f40_blk* blk = (Struct_140871f40_blk*)((char**)tls)[(uint64_t)g_tls_index];  // src: GUESS (low)
        Struct_140871f40_obj* obj = blk->unk6A0;  // src: GUESS (low)
        // sub_14086e370 is the CombatBehaviorResource cache lookup.
        CombatBehaviorController_GetResource(obj->unk158, target, record);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}

// sub_140871fb0  name: CombatBehaviorAcquireResource::~CombatBehaviorAcquireResource  // src: LE_MAP (??1CombatBehaviorAcquireResource@@QAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
long long CombatBehaviorAcquireResource::Destruct_140871fb0() {
    SKD_FN(140871fb0);
    CombatBehaviorAcquireResource* self /* src: GUESS (medium) */ = this;
    s64 oldRefCount = 0;  // src: GUESS (medium)
    CombatBehaviorThread* sizedObj = (CombatBehaviorThread*)self->childThread;  // src: GUESS (medium)
    if (sizedObj) {
        // Tear down the sub-object, then free its 0x198-byte block.
        CombatBehaviorThread_dtor(sizedObj);
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(sizedObj, 0x198);
    }
    NiRefObject* refObj = (NiRefObject*)self->unk00;  // src: GUESS (medium)
    if (refObj) {
        // Drop one reference; the last release calls the object's destructor slot.
        oldRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
        if (oldRefCount == 1)
            refObj->DeleteThis();
    }
    return oldRefCount;  // src: GUESS (low)
}

// sub_140872020  name: CombatBehaviorAcquireResource::Enter  // src: FO4_PDB (order: between 140871fb0 and 140872810; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 186, here 142)
// sub_140872020: invoke sub_1408717c0 with TLS +0x6a0 context and handle fallback
void CombatBehaviorAcquireResource::Enter() {
    SKD_FN(140872020);
    clib::BSTArray<void>* request /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    char** ctxSlot = (char**)&tlsBlock->unk6A0;  // src: GUESS (medium)
    Struct_140872020_ctx* ctx = (Struct_140872020_ctx*)*ctxSlot;  // src: GUESS (medium)
    // request: +0 target, +8 param, +0xc flags (bit0 = mode, bits0-1 = fallback)
    if (!CombatBehaviorResource_AcquireResource(request->data, (CombatBehaviorThread*)ctx, request->capacity, *(unsigned char*)&request->pad0C & 1)) {
        if ((*(unsigned char*)&request->pad0C & 3) == 0) {
            // no fallback requested: mark the context as pending
            ctx->unk150 |= 1u;
        } else {
            Struct_140872020_ctx* ctxRetry = (Struct_140872020_ctx*)*ctxSlot;  // src: GUESS (low)
            CombatBehaviorThread_SetStatus(ctxRetry, (char*)1);
            CombatBehaviorThread_Ascend(ctxRetry);
        }
    }
}

// sub_1408720c0  name: CombatBehaviorAcquireResource::Update  // src: FO4_PDB (order: between 140871fb0 and 140872810; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 313, here 197)
// sub_1408720c0: node update via TLS-cached slot; kind 1/2 dispatch or create-new-child path
int CombatBehaviorAcquireResource::Update() {
    SKD_FN(1408720c0);
    CombatBehaviorTreeNode* self /* src: GUESS (medium) */ = (CombatBehaviorTreeNode*)this;
    Struct_1408720c0_threadSlot* threadSlot;  // src: GUESS (medium)
    CombatBehaviorTreeNode* child;  // src: GUESS (medium)
    Struct_1408720c0_thread* thread;  // src: GUESS (medium)
    Struct_1408720c0_parent* parent;  // src: GUESS (medium)
    char* newChild;  // src: GUESS (medium)
    CombatBehaviorTreeNode* oldChild;  // src: GUESS (medium)
    unsigned kind;  // src: GUESS (medium)
    unsigned flags;  // src: GUESS (medium)
    unsigned flagsOut;  // src: GUESS (medium)

    child = self->parent;
    // per-thread cache slot, indexed through the TLS array
    threadSlot = (Struct_1408720c0_threadSlot*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);
    thread = (Struct_1408720c0_thread*)threadSlot->unk00;
    if (!child) {
        // no child yet: create one through CombatBehavior::CreateChildThread
        newChild = (char*)CombatBehavior_CreateChildThread(self, 0, 1);
        parent = (Struct_1408720c0_parent*)*(char**)self;
        *(char**)&self->parent = newChild;
        if (!parent->unk20 || !CombatBehaviorThread_CheckParent(newChild, parent->unk20))  // retail rdx = v8->+0x20
            parent->unk20 = newChild;
        ((Struct_1408720c0_self*)self)->unk0C |= 0x80000000u;
        flags = (unsigned)(uintptr_t)newChild;
        goto LABEL_14;
    }
    kind = ((Struct_1408720c0_child*)child)->unk148;
    if (kind == 2) {
        // kind 2: tear down the existing child and clear the link
        CombatBehaviorResource_ClearOwner((CombatBehaviorResource*)*(void**)self, child);
        oldChild = self->parent;
        if (oldChild) {
            CombatBehaviorThread_dtor(oldChild);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(oldChild, 0x198);
        }
        flagsOut = ((Struct_1408720c0_self*)self)->unk0C & 0x7FFFFFFFu;
        self->parent = nullptr;
        ((Struct_1408720c0_self*)self)->unk0C = flagsOut;
        flags = flagsOut;
        if (flagsOut & 5)
            return CombatBehaviorAccessors_Fail();
    LABEL_14:
        thread->unk150 |= 1u;
        return flags;
    }
    if (kind == 1) {
        // kind 1: notify the thread before ascending
        ((void (*)(void* a, void* b))CombatBehaviorThread_SetStatus)(thread, (char*)1);
        thread = (Struct_1408720c0_thread*)threadSlot->unk00;
    }
    // hand off to CombatBehaviorThread::Ascend
    return ((int (*)(char*))CombatBehaviorThread_Ascend)((char*)thread);
}

// sub_140872310  name: CombatBehaviorAcquireResource::Abort  // src: FO4_PDB (order: between 140871fb0 and 140872810; same size, bytes alike, no other candidate close; FO4 size 107, here 107)
// sub_140872310: TLS-slot lookup; tail-dispatch to sub_140872fa0 or set flag bit 0x1 at +0x150 of the TLS object.
void CombatBehaviorAcquireResource::Abort() {
    SKD_FN(140872310);
    Struct_140872310_self* self /* src: GUESS (high) */ = (Struct_140872310_self*)this;
    Struct_140872310_parent* parent = self->childThread;  // src: GUESS (medium) (pointer at +0x10 of self)
    if (!parent || !parent->unk138) {
        ((void (*)(void* self /* src: GUESS (medium) (per-thread object passed to Ascend) */))CombatBehaviorThread_Ascend)(((Struct_140872310_ret*)(tls_block()))->unk6A0);
        return;
    }
    CombatBehaviorThread_Abort(parent);
    Struct_140872310_tls* tls = (Struct_140872310_tls*)tls_block();  // src: GUESS (medium) (per-thread block, reused for the flag write)
    (tls->unk6A0)->unk150 |= 1u;
}

// sub_140872420  name: CombatBehaviorAcquireResource::LoadGame  // src: FO4_PDB (order: between 140872310 and 140872810; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 275, here 297)
// sub_140872420: TLS-cached allocate-and-init of a 0x198-byte object when a1->+0xc sign bit is set, then cleanup of a local ref.
void CombatBehaviorAcquireResource::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(140872420);
    Struct_140872420_self* self /* src: GUESS (medium) */ = (Struct_140872420_self*)this;
    Ref ref;  // src: GUESS (medium)
    ref.v = 0;
    char* result = 0;  // src: GUESS (medium)
    loadBuf->LoadStringA_140637c30(&ref.v);
    loadBuf->LoadDataEndian(&self->priority, 4);
    loadBuf->LoadDataEndian(&self->flags, 4);
    Struct_140872420_manager* manager = (Struct_140872420_manager*)*(char**)(((char**)__readgsqword(0x58))[g_tls_index] + 0x6a0);  // src: GUESS (medium)
    CombatBehaviorController_GetResource(manager->controller, &ref.v, self);
    if ((unsigned char)(self->flags >> 31)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140872420_mem* mem = (Opaque_140872420_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false);  // src: GUESS (medium)
        if (mem)
            result = (char*)CombatBehaviorThread_ctor((void**)mem, (long long)manager->controller, manager);
        self->childThread = result;
        CombatBehaviorThread_SetCurrentNode(result, manager->currentNode);
        CombatBehaviorThread::Load(loadBuf, (CombatBehaviorThread*)self->childThread);
    }
}

// sub_140872390  name: CombatBehaviorAcquireResource::SaveGame  // src: FO4_PDB (order: between 140872310 and 140872810; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 135)
// Serializes object fields into buf; if the field at +0xC is negative, delegates to sub_1408732f0.
// body: MUDCRAB (unmapped/support/FreeFunction_872390.cpp)
__int64 CombatBehaviorAcquireResource::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140872390);
    Struct_140872390_self* self = (Struct_140872390_self*)this;
    SaveString3_140872390(buf, self->unk00->unk18, 0);
    SaveDataEndian5_140872390(buf, &self->priority, 4, 4, 0);
    SaveDataEndian5_140872390(buf, &self->flags, 4, 4, 0);
    unsigned int negativeFlag = self->flags >> 0x1f;  // src: GUESS (medium)
    if (!(unsigned char)negativeFlag)
        return negativeFlag;
    return CombatBehaviorThread_Save(buf, self->childThread);
}
