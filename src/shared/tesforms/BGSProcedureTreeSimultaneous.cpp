// BGSProcedureTreeSimultaneous: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeSimultaneous.h
#include "types/IProcedureTreeItem.h"
#include "types/PackageProcedureNodeState.h"
#include "types/Struct_14045c650.h"
#include "types/MemoryManager.h"
#include "types/BGSProcedureTreeSimultaneous.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/TESFile.h"
#include <stddef.h>
#include "types/BGSProcedureTreeSimultaneousExecState.h"
#include "skd_ints.h"
#include "bst_array_raw.h"
#include "types/ConditionEvalContext.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_14048bee0_offset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14048bee0_offset {
    unsigned char _pad_0[0x8];
    long long execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140459120_UpdateChildren_package: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140459120_UpdateChildren_package {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140459120_UpdateChildren_package) == 0x10, "Struct_140459120_UpdateChildren_package layout");
}

// Opaque_14048b9c0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048b9c0_state;

// Opaque_14048b9c0_itemVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048b9c0_itemVal;

extern "C" void BGSProcedureTreeBranch_dtor(void*);  // 14048a880
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long ApplyFlagOverrides(long long** a1, char* treeProc);  // 14048cfd0
extern "C" char BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" char* ConditionCheckParams_ctor(char* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(char* self, char* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(void* self, void* context);  // 1404a6e70
extern "C" void* AIProcess_GetActorPackage(long long self);  // 1407220d0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {

struct Entry {
    unsigned int idx;
    unsigned int pad;
    void* val;
};

struct EntryArray {
    Entry* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct IAllocFunctor {
    void* vptr;
    __forceinline IAllocFunctor() {}
    __forceinline ~IAllocFunctor() { vptr = vtbl_1417e1408; }
};

struct HeapAllocFunctor : IAllocFunctor {
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) {
        vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {}
};

struct DispatchArg {
    void* a0;
    void* a1;
    uint16_t flag;
    char c;
};

}
extern "C" unsigned long long BGSPackageFlagOverrides_Load(char* out, TESFile* self);  // 14045b8b0
extern "C" __int64 BGSPackageFlagOverrides_Load_DEPRECATED(char* self, TESFile* file);  // 14045b990
extern "C" void BGSProcedureTreeBranch_Load(char* self, TESFile* mod);  // 14048aca0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct PfoObj {
    uint64_t f0;
    uint32_t f8;
    uint8_t fc;

    __forceinline PfoObj() : f0(0), f8(0), fc(0) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}

// sub_140459120  name: BGSProcedureTreeSimultaneous::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404590c0 and 140459160; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_140459120: calls sub_14048a880(); if (a2 & 1) sub_1415a743c(a1, 0x40); returns a1.
BGSProcedureTreeSimultaneous* BGSProcedureTreeSimultaneous::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140459120);
    BGSProcedureTreeBranch_dtor(this);
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

namespace {

// What is running of the package that an actor follows.
struct ProcedureContext {
    void* actor;  // 00
    void* unk8;
    void* quest;                        // 10
    void* package;                      // 18
    bool unk20;
    bool hasChanged;  // 21  look at the conditions again
};

struct NodeContext {
    ProcedureContext* shared;
    BGSProcedureTreeSimultaneousExecState* state;
};

struct TreeItem {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void Process(struct ChildContext* context);  // 20
    virtual void unk5();
    virtual void unk6();
    virtual void* CreateState();        // 38
    virtual bool unk8();                // 40
    virtual void unk9();
    virtual bool CanRun(NodeContext* context);  // 50
    void* conditions;                           // 08
};

struct ChildContext {
    ProcedureContext* shared;
    void* state;
    bool isDone;  // 10
    bool unk11;
    bool unk12;  // 12  what slot 40 says
};

constexpr unsigned kNotFound = 0xFFFFFFFF;

// The children that run, in the order of their numbers.
__forceinline unsigned Find(const EntryArray* entries, unsigned child) {
    for (unsigned i = 0; i < entries->size; ++i) {
        if (entries->data[i].idx == child)
            return i;
    }
    return kNotFound;
}

__forceinline unsigned FindPlace(const EntryArray* entries, unsigned child) {
    int low = 0;
    int high = (int)entries->size - 1;
    while (low <= high) {
        int middle = low + ((high - low) >> 1);
        unsigned number = entries->data[middle].idx;
        if (child == number)
            return middle;
        if (child > number)
            low = middle + 1;
        else
            high = middle - 1;
    }
    return low;
}

__forceinline void Insert(EntryArray* entries, unsigned child, void* state) {
    const Entry entry = {child, 0, state};
    unsigned place = FindPlace(entries, child);
    bool hasRoom;
    {
        HeapAllocFunctor allocator(entries);
        hasRoom = BSTArrayBase_InsertUninitialized(&entries->size, &allocator.vptr, (char*)entries->data, entries->cap, place, sizeof(Entry));
    }
    if (hasRoom)
        entries->data[place] = entry;
}

// Starts the children whose conditions have become true, and drops those whose conditions are not true any more.
__forceinline void UpdateChildren(BGSProcedureTreeSimultaneous* self, NodeContext* context, EntryArray* entries) {
    ConditionEvalContext conditionContext;
    ConditionCheckParams_ctor((char*)&conditionContext);
    conditionContext.subject = context->shared->actor;
    ConditionCheckParams_InitFromForm((char*)&conditionContext, ((Struct_140459120_UpdateChildren_package*)context->shared->package)->unk08);
    conditionContext.packageActor = context->shared->actor;
    conditionContext.packageData = (Struct_14044bcd0*)context->shared->quest;

    for (unsigned i = 0, count = self->childItems.size; i < count; ++i) {
        TreeItem* child = ((TreeItem**)self->childItems.data)[i];
        unsigned place = Find(entries, i);
        if (child->CanRun(context) && TESCondition_IsTrue_a6e70(&child->conditions, &conditionContext)) {
            if (place >= entries->size)
                Insert(entries, i, child->CreateState());
        } else if (place < entries->size) {
            ((BSTArrayRaw*)entries)->RemoveRange(place, 1, sizeof(Entry));
        }
    }
    ApplyFlagOverrides((long long**)context, (char*)self);
}

// Which package the actor follows at the moment.
struct CurrentPackage {
    void* node;
    void* package;
    __forceinline explicit CurrentPackage(const ProcedureContext* context) {
        auto* state = (PackageProcedureNodeState*)AIProcess_GetActorPackage((long long)((Actor*)context->actor)->currentProcess);
        node = state;
        package = state ? state->package : nullptr;
    }
};

}  // namespace

// sub_14048b9c0  name: BGSProcedureTreeSimultaneous::Process  // src: LE_MAP (?Process@BGSProcedureTreeSimultaneous@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x4 of the same class, demangled name equals the LE candidate)
// Lets all children of this part of a package run at the same time. It is done when one of them is, or with a flag when all are.
char BGSProcedureTreeSimultaneous::Process(long long** arContext /* name src: FO4_PDB */) {
    SKD_FN(14048b9c0);
    constexpr unsigned kNeedsAll = 2;
    auto* context = (NodeContext*)arContext;
    auto* entries = (EntryArray*)&context->state->childInfoA;
    const CurrentPackage before(context->shared);
    if (entries->size == 0 || context->shared->hasChanged)
        UpdateChildren(this, context, entries);

    const unsigned count = entries->size;
    int remaining = (completionFlags & kNeedsAll) ? (int)count : ((int)count > 0 ? 1 : 0);
    char goesOn = true;
    Entry* entry = entries->data;
    for (unsigned i = 0; i < count && goesOn && remaining > 0; ++i, ++entry) {
        Opaque_14048b9c0_state* state = (Opaque_14048b9c0_state*)entry->val;
        TreeItem* child = ((TreeItem**)childItems.data)[entry->idx];
        ChildContext childContext;
        childContext.unk12 = child->unk8();
        childContext.shared = context->shared;
        childContext.state = state;
        childContext.isDone = false;
        childContext.unk11 = false;
        child->Process(&childContext);
        if (childContext.isDone)
            --remaining;
        const CurrentPackage now(context->shared);
        goesOn = now.node == before.node && now.package == before.package;
    }
    if (remaining <= 0)
        return BGSProcessContext_SetNodeSucceeded(arContext);
    return goesOn;
}

// sub_14048bd60  name: BGSProcedureTreeSimultaneous::SetFlagOverrides  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of IProcedureTreeItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14048bd60: swap a1->[+0x30] with a2, releasing the old non-null value via sub_1415a743c(old, 16).
long long BGSProcedureTreeSimultaneous::SetFlagOverrides(long long newValue /* src: GUESS (medium) */) {
    SKD_FN(14048bd60);
    long long oldValue = (long long)this->flagOverrides;  // src: GUESS (medium)
    long long releaseResult;  // src: GUESS (low)
    if (oldValue)
        releaseResult = ((long long (*)(long long, int))operator_delete_sized)(oldValue, 0x10);
    *(long long*)&this->flagOverrides = newValue;
    return releaseResult;  // src: GUESS (low)
}

// sub_14048bda0  name: BGSProcedureTreeSimultaneous::Load  // src: LE_MAP (?Load@BGSProcedureTreeSimultaneous@@UAEXPAVTESFile@@@Z, matched by vtable slot 0x3 of BGSProcedureTreeSimultaneous)
// sub_14048bda0: allocates and loads PFO2 or PFOR sub-record under TLS alloc tag 0x73
void BGSProcedureTreeSimultaneous::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14048bda0);
    TagScope tag(0x73);  // src: GUESS (medium) - RAII guard restoring the TLS alloc tag on exit
    BGSProcedureTreeBranch_Load((char*)this, apFile);  // base-class load runs first
    unsigned sig = apFile->GetCurrentSubRecordType();  // src: GUESS (medium) - sub-record fourcc
    if (sig == 0x324F4650) {  // 'PFO2'
        PfoObj* pfo = new PfoObj();  // src: GUESS (medium)
        this->flagOverrides = pfo;
        BGSPackageFlagOverrides_Load((char*)pfo, apFile);
    } else if (sig == 0x524F4650) {  // 'PFOR'
        PfoObj* pfo = new PfoObj();  // src: GUESS (medium)
        this->flagOverrides = pfo;
        BGSPackageFlagOverrides_Load_DEPRECATED((char*)pfo, apFile);
    }
}

// sub_14048bee0  name: BGSProcedureTreeSimultaneous::ValidateExecState  // src: LE_MAP (?ValidateExecState@BGSProcedureTreeSimultaneous@@UBE_NABVIProcedureTreeExecState@@@Z, matched by vtable slot 0x10 of BGSProcedureTreeSimultaneous)
// Compares self->vf6() against execState->vf5() result, then iterates execState's entries calling self's indexed children via vt[0x80].
char BGSProcedureTreeSimultaneous::ValidateExecState(BGSProcedureTreeSimultaneousExecState* arState /* name src: FO4_PDB */) {
    SKD_FN(14048bee0);
    char ret;  // src: GUESS (medium) running compare/call result
    s64* expected = (s64*)((char* (*)(char*))(*(BGSProcedureTreeSimultaneousExecState_vtbl**)(arState))->vf5)((char*)arState);  // src: GUESS (low) value returned by vf5
    ret = *(long long*)((char* (*)(char*))(*(const BGSProcedureTreeSimultaneous_vtbl**)this)->vf6)((char*)this) == *expected;
    if (ret) {
        unsigned index = 0;  // src: GUESS (high) loop counter
        unsigned count = arState->childInfoA.size;  // src: GUESS (high) entry count
        if (count) {
            long long offset = 0;  // src: GUESS (high) byte offset into entries, step 0x10
            do {
                if (!ret)
                    break;
                long long entries = *(long long*)&arState->childInfoA;  // src: GUESS (medium) entry array base
                if (((Struct_14048bee0_offset*)((char*)offset + entries))->execState) {
                    unsigned long long childIdx = *(unsigned*)(offset + entries);  // src: GUESS (medium) child index
                    ret = (unsigned)childIdx < this->childItems.size;
                    if ((unsigned)childIdx < this->childItems.size) {
                        IProcedureTreeItem* child = ((IProcedureTreeItem**)this->childItems.data)[childIdx];  // src: GUESS (medium) indexed child object
                        ret = child->ValidateExecState((void**)(((Struct_14048bee0_offset*)((char*)offset + entries))->execState));  // retail 0x14048bf1a: rdx = [entry+8] (tested non-null)
                    }
                }
                ++index;
                offset += 0x10;
            } while (index < count);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14048bf90  name: BGSProcedureTreeSimultaneous::GetCanSucceed  // src: FO4_PDB (BGSProcedureTreeSimultaneous::GetCanSucceed, Diaphora best match (Bytes hash, ratio 1.000), agrees with candidate rank 1)
// sub_14048bf90: call vfunc +0x58 on each object in a1->array(+0x10) until one returns nonzero; returns that char.
char BGSProcedureTreeSimultaneous::GetCanSucceed() {
    SKD_FN(14048bf90);
    unsigned int count = this->childItems.size;  // src: GUESS (medium) element count at +0x20
    char hit = 0;  // src: GUESS (medium) first nonzero vfunc result, returned
    unsigned int idx = 0;  // src: GUESS (high) loop index
    if (count) {
        size_t offset = 0;  // src: GUESS (high) byte offset into the 8-byte pointer array
        do {
            if (hit)
                break;
            char* item = *(char**)((char*)this->childItems.data + offset);  // src: GUESS (medium) array element object
            hit = (*(char (**)(void*))(*(char**)item + 0x58))(item);
            ++idx;
            offset += 8;
        } while (idx < count);
    }
    return hit;  // src: GUESS (low)
}

// sub_14045acc0  name: BGSProcedureTreeSimultaneous::GetFlagOverrides  // src: FO4_PDB (order: between 14045ac40 and 14045ace0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
void* BGSProcedureTreeSimultaneous::GetFlagOverrides() {
    SKD_FN(14045acc0);
    return this->flagOverrides;
}
