// CombatBehaviorTreeNodeObjectBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObjectBase.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeNodeObjectBase.cpp.
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140872ae0_unk160: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140872ae0_unk160 {
    unsigned char _pad_0[0x128];
    void* currentContext;                       // 128  src: GUESS (medium)
    void* contextOffset;                       // 130  src: GUESS (low)
};
}

namespace {
// Struct_1408708a0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408708a0_tlsSlot {
    void* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408708a0_tlsSlot) == 0x8, "Struct_1408708a0_tlsSlot layout");
}

// Opaque_140871a70_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140871a70_candidate;

namespace {
// Struct_1408708a0_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408708a0_slotTable {
    unsigned char _pad_0[0x20];
    unsigned int childCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408708a0_slotTable) == 0x28, "Struct_1408708a0_slotTable layout");
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void* CombatBehaviorThread_Save(BGSSaveGameBuffer* buf, void* p);  // 1408732f0
namespace {
// Struct_1408708a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408708a0_obj {
    unsigned char _pad_0[0x138];
    void* slotTable;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x10];
    unsigned int flags;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0x4];
    void* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408708a0_obj) == 0x160, "Struct_1408708a0_obj layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned DAT_14369a278;
struct IAllocatorFunctor;
extern "C" void* CombatBehavior_CreateChildThread(char* self, unsigned i, unsigned flags);  // 14086d770
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long long CombatBehaviorController_AddThreads(void* obj, char* self);  // 14086e000
namespace {
struct AllocFunctorRef {
    void* vt;
    char* owner;
    __forceinline AllocFunctorRef(char* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    __forceinline ~AllocFunctorRef() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" unsigned char CombatBehaviorThread_CheckParent(void* p, void* cur);  // 1408730a0
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
namespace {
// Struct_140872ae0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140872ae0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // +08
    unsigned int stackCapacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x10C];
    unsigned int stackPos;  // 120  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char _pad_124[0x4];
    void* currentContext;  // +128  src: GUESS (medium)
    unsigned int contextOffset;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
    void* currentNode;  // +138  src: GUESS (low) (field of CombatBehaviorThread)
    void* previousNode;  // +140  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned int status;                // 148  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char state[0x8];          // 14C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
    int seqId;                         // 154  src: GUESS (low)
    void* controller;  // +158  src: GUESS (low) (field of CombatBehaviorThread)
    void* parent;  // +160  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned int childCapacity;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140872ae0_self) == 0x170, "Struct_140872ae0_self layout");
}
extern "C" char* BSTArrayBase_ctor(void*);
extern "C" char DAT_1417ff7a0[];

// sub_1408706b0  name: CombatBehaviorParallel::SaveGame  // src: FO4_PDB (order: between 140870170 and 140870c20; bytes alike, no other candidate close, callees or strings agree; FO4 size 109, here 126)
int* CombatBehaviorTreeNodeObjectBase::Save_1408706b0(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408706b0);
    unsigned long long offset = 0;  // src: GUESS (medium)
    // header copies the children-pointer slot (0x18) into the save buffer
    buf->SaveDataEndian(&this->children, 4u);
    unsigned count = 0;  // src: GUESS (medium)
    if (this)
        count = *(unsigned*)&this->parent;
    int* lastResult = 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        do {
            // each entry is one pointer from the array at this[0], written as a record
            lastResult = (int*)CombatBehaviorThread_Save(buf, *(void**)(*(char**)this + offset));  // src: GUESS (low)
            offset += 8;
            --count;
        } while (count);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1408708a0  name: CombatBehaviorTreeNodeObjectBase::CreateChildThreads  // src: GUESS (confidence: medium) (loops over slot table calling CreateChildThread, stores results into BSTArray via ReserveSlot, then )
// sub_1408708a0: fill per-thread slot table via BSTArray allocator functor, then finalize flags.
long long CombatBehaviorTreeNodeObjectBase::CreateChildThreads() {
    SKD_FN(1408708a0);
    Struct_1408708a0_tlsSlot* tlsSlot = (Struct_1408708a0_tlsSlot*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium)
    Struct_1408708a0_obj* obj = (Struct_1408708a0_obj*)tlsSlot->currentThread;  // src: GUESS (medium)
    Struct_1408708a0_slotTable* slotTable = (Struct_1408708a0_slotTable*)obj->slotTable;  // src: GUESS (medium)
    unsigned passIndex = 0;  // src: GUESS (medium)
    if (this->childCount) {
        do {
            for (unsigned slotIndex = 0; slotIndex < slotTable->childCount; ++slotIndex) {  // src: GUESS (medium)
                void* child = CombatBehavior_CreateChildThread((char*)this, slotIndex, 0);  // src: GUESS (medium)
                unsigned allocIndex;  // src: GUESS (medium)
                {
                    AllocFunctorRef functor((char*)this);  // src: GUESS (medium)
                    allocIndex = BSTArrayBase_AddUninitialized((unsigned*)&this->parent, (IAllocatorFunctor*)&functor, *(unsigned*)&this->name.data, 8);
                }
                if (allocIndex != 0xFFFFFFFFu)
                    ((void**)(*(char**)this))[allocIndex] = child;
            }
            ++passIndex;
        } while (passIndex < this->childCount);
    }
    obj = (Struct_1408708a0_obj*)tlsSlot->currentThread;
    long long ret = CombatBehaviorController_AddThreads(obj->controller, (char*)this);  // src: GUESS (medium)
    obj->flags |= 1u;
    return ret;  // src: GUESS (low)
}

// sub_140871a70  name: CombatBehaviorResource::SetOwner  // src: FO4_PDB (order: between 1408712e0 and 140871fb0; same size, bytes alike, no other candidate close; FO4 size 52, here 52)
// sub_140871a70: store arg2 into obj+0x20 if slot is empty or callee(arg2) is false
void CombatBehaviorTreeNodeObjectBase::UpdateBestCandidate(Opaque_140871a70_candidate* candidate /* src: GUESS (medium) */) {
    SKD_FN(140871a70);
    // Replace the stored slot at +0x20 when it is empty or the callee rejects the current occupant.
    if (!*(void**)&this->childCount || !CombatBehaviorThread_CheckParent(candidate, *(void**)&this->childCount))
        *(void**)&this->childCount = candidate;
}

// sub_1408b5400  name: CombatBehaviorTreeNodeObjectBase::Save  // src: GUESS (confidence: medium) (calls a base serializer on self, then writes a field at self+2 via SaveDataEndian)
// sub_1408b5400: calls sub_140736e90(self,stream), then returns sub_140639f00(stream, self+2, 1, 1, 0)
void* CombatBehaviorTreeNodeObjectBase::Save_1408b5400(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b5400);
    // base serializer runs first; this+2 (floats) is the name field at offset 0x08
    AITimer_SaveGame((float*)this, stream);
    return ((void* (*)(char*, const void*, unsigned, int, int))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)stream, &this->name, 1u, 1, 0);
}

// sub_1408b5450  name: CombatBehaviorCastImmediateSpell::LoadGame  // src: FO4_PDB (order: between 1408b5180 and 1408b5490; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 52, here 52)
// sub_1408b5450: calls sub_140736f20(self, stream), then tail-calls sub_140637e70(stream, self+8, 1).
void CombatBehaviorTreeNodeObjectBase::Load_1408b5450(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b5450);
    AITimer_LoadGame((float*)this, stream);
    stream->LoadDataEndian(&this->name, 1u);  // &this->name is at byte offset 8
}

// sub_140872ae0  name: CombatBehaviorThread::CombatBehaviorThread  // src: FO4_PDB (CombatBehaviorThread::CombatBehaviorThread, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.51; callees same 1, other 1)
// sub_140872ae0 -- constructor: init a task/handle object bound to owner param_2 (ctx param_3),
//   assign a sequence id (++owner[+0x70]), and register itself in owner's child array (+0x168).
void** CombatBehaviorTreeNodeObjectBase::Construct_140872ae0(CombatBehaviorNode* owner /* src: GUESS (medium) */, CombatBehaviorThread* ctx /* src: GUESS (medium) */) {
    SKD_FN(140872ae0);
    Struct_140872ae0_self* self /* src: GUESS (high) */ = (Struct_140872ae0_self*)this;
    *(void**)self = 0;
    self->unk08 = nullptr;
    self->stackCapacity = 0x80000000;
    BSTArrayBase_ctor((void**)self + 0x23);  // src: GUESS (low)
    self->stackPos = 0;
    self->currentContext = nullptr;
    self->contextOffset = 0;
    self->currentNode = nullptr;
    self->previousNode = nullptr;
    self->status = 0;
    *(unsigned long long*)self->state = 2;
    self->controller = owner;
    self->parent = ctx;
    self->childCapacity = 0x80000000;
    BSTArrayBase_ctor((void**)self + 0x32);  // src: GUESS (low)
    int seqId = owner->nextThreadID;  // src: GUESS (medium) sequence id taken from owner+0x70
    owner->nextThreadID = seqId + 1;
    self->seqId = seqId;
    CombatBehaviorThread* ctxObj = (CombatBehaviorThread*)self->parent;  // src: GUESS (low) object stored in ctx slot
    if (ctxObj != 0) {
        unsigned int* hdr = (unsigned int*)(int32_t*)&ctxObj->children.capacity;  // src: GUESS (medium) child array header
        void* registerArgs[2];  // src: GUESS (low) functor + header pair passed to ReserveSlot
        registerArgs[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        registerArgs[1] = hdr;
        // BSTArrayBase::ReserveSlot: reserve an index in the owner's child array
        unsigned int slot = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(&ctxObj->children.size, registerArgs, *hdr & 0x7fffffff, 8);  // src: GUESS (medium) registration slot index
        if (slot != 0xffffffff) {
            long long data;  // src: GUESS (medium) child array base (inline or heap)
            if ((int)*hdr < 0)
                data = (long long)&ctxObj->children.data;
            else
                data = (long long)ctxObj->children.data;
            ((void***)data)[(unsigned long long)slot] = (void**)self;
        }
        self->currentContext = ((Struct_140872ae0_unk160*)self->parent)->currentContext;
        *(void**)&self->contextOffset = ((Struct_140872ae0_unk160*)self->parent)->contextOffset;
    }
    return (void**)self;  // src: GUESS (low)
}
