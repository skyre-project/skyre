// BGSStoryManagerBranchNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerBranchNode.h
#include "types/BGSStoryManagerBranchNode.h"
#include "types/BGSStoryManagerTreeVisitor.h"
#include <stdint.h>
#include "types/BGSStoryManagerNodeBase.h"
#include "types/BGSStoryManagerQuestFinder.h"
#include "types/BGSStoryManagerEventNode.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;
struct Node;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long) noexcept;  // 1415a743c
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" char BGSStoryManagerNodeBase_ClearData(void* self);  // 140536120
extern "C" char vtbl_1417f5fb0[];
extern "C" char vtbl_1417f61b0[];
namespace {
struct ArrayAlloc {
    void* data;
    void* unk8;
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayData : ArrayAlloc {
    uint32_t size;
    uint32_t pad14;
    __forceinline ~ArrayData() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSTArray : ArrayData {
    __forceinline void clear() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
    __forceinline ~BSTArray() {
        clear();
    }
};

struct TESFormBase {
    void* vftable;
    char pad08[0x38];
    __forceinline ~TESFormBase() {
        TESForm_dtor_e3350((TESForm*)&this->vftable);
    }
};

struct CondMember {
    Node* head;
    __forceinline ~CondMember() {
        TESCondition_dtor(&this->head);
    }
};

struct BGSStoryManagerNodeBase_1401c71a0 : TESFormBase {
    CondMember conds;
    __forceinline ~BGSStoryManagerNodeBase_1401c71a0() {
        this->vftable = vtbl_1417f5fb0;
        BGSStoryManagerNodeBase_ClearData(this);
    }
};

struct BGSStoryManagerBranchNode_1401c71a0 : BGSStoryManagerNodeBase_1401c71a0 {
    BSTArray children;
    __forceinline ~BGSStoryManagerBranchNode_1401c71a0() {
        this->vftable = vtbl_1417f61b0;
        this->children.clear();
    }
};
}
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
namespace {
// Struct_140535660_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140535660_nextNode {
    unsigned char _pad_0[0x30];
    void* previousSibling;  // 30  src: GUESS (low) (field of BGSStoryManagerNodeBase)
};
}
namespace {
// Struct_140535660_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140535660_children {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
}
// 1415a743c
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" char vtbl_1417e16e8[];
namespace {
struct ArrFunctor {
    void* vt;
    char* arr;
    ~ArrFunctor() {}
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct Node_1405357a0 {
    char pad0[0x28];
    void* f28;
    Node_1405357a0* prev;
};

struct Arr {
    Node_1405357a0** data;
    uint64_t cap;
    uint32_t size;
};

__forceinline int Find(Arr* a, Node_1405357a0* const* pv, uint32_t n) {
    uint32_t i = 0;
    int idx = -1;
    if (!n)
        return -1;
    do {
        if (idx != -1)
            break;
        idx = i;
        if (a->data[i] != *pv)
            idx = -1;
        i++;
    } while (i < n);
    return idx;
}

__forceinline void RemoveAt(Arr* a, uint32_t idx) {
    uint32_t n = a->size;
    uint32_t* pSize = &a->size;
    char* base = (char*)a->data;
    if (n == 1) {
        if (base) {
            *pSize = 0;
        }
    } else {
        BSTArrayBase_MoveItems(pSize, base, idx, idx + 1, n - idx - 1, 8);
        --*pSize;
    }
}
}
namespace {
struct Node_140536020;
}
namespace {
struct Base0 {
    void* vftable;
    char pad[0x38];
    __forceinline ~Base0() {
        TESForm_dtor_e3350((TESForm*)&vftable);
    }
};

struct CondsMember {
    Node_140536020* list;
    __forceinline ~CondsMember() {
        TESCondition_dtor(&list);
    }
};

struct BaseNode : Base0 {
    CondsMember conds;
    __forceinline ~BaseNode() {
        vftable = vtbl_1417f5fb0;
        // BGSStoryManagerNodeBase::ClearData
        BGSStoryManagerNodeBase_ClearData(this);
    }
};

struct AllocBase {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ~AllocBase() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct SizeBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ~SizeBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ChildArray : AllocBase, SizeBase {
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline ~ChildArray() {
        Clear();
    }
};

struct BranchNode : BaseNode {
    ChildArray children;
    __forceinline ~BranchNode() {
        vftable = vtbl_1417f61b0;
        children.Clear();
    }
};
}

// sub_1401c71a0  name: BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode  // src: COMMONLIB (vtable slot 0x0: ~BGSStoryManagerBranchNode() override)
// sub_1401c71a0: BGSStoryManagerBranchNode scalar deleting destructor
BGSStoryManagerBranchNode* BGSStoryManagerBranchNode::DeletingDtor(unsigned int flags) {
    SKD_FN(1401c71a0);
    BGSStoryManagerBranchNode_1401c71a0* self = (BGSStoryManagerBranchNode_1401c71a0*)this;
    self->BGSStoryManagerBranchNode_1401c71a0::~BGSStoryManagerBranchNode_1401c71a0();
    if (flags & 1) {
        operator_delete_sized((__int64)self, 0x60);
    }
    return (BGSStoryManagerBranchNode*)self;
}

// sub_1405358d0  name: BGSStoryManagerBranchNode::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1405358d0: calls sub_1405363e0, then tail-calls sub_1401e60b0(a1, 1).
void BGSStoryManagerBranchNode::InitItemImpl() {
    SKD_FN(1405358d0);
    BGSStoryManagerNodeBase* self /* src: GUESS (high) */ = this;
    self->InitItemImpl_1405363e0();
    return (void)(TESForm_SetInitialized(self, (char*)1));
}

// sub_140535900  name: BGSStoryManagerBranchNode::AcceptVisitor  // src: COMMONLIB (vtable slot 0x3e: BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) override)
// sub_140535900: swap (this, other) and call other's vtable slot 1 with (other, this)
long long BGSStoryManagerBranchNode::AcceptVisitor(BGSStoryManagerQuestFinder* other) {
    SKD_FN(140535900);
    BGSStoryManagerEventNode* self = (BGSStoryManagerEventNode*)this;
    typedef void* (*Fn)(char*, char*);
    return (long long)(((void* (*)(char*, char*))(*(const BGSStoryManagerTreeVisitor_vtbl**)((char*)other))->VisitBranchNode)((char*)other, (char*)self));  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140535660  name: BGSStoryManagerBranchNode::AddChild  // src: LE_MAP (?AddChild@BGSStoryManagerBranchNode@@QAEXPAVBGSStoryManagerNodeBase@@H_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 BGSStoryManagerBranchNode::AddChild(BGSStoryManagerNodeBase* child /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */, char linkSiblings /* src: GUESS (medium) */) {
    SKD_FN(140535660);
    BGSStoryManagerNodeBase* self = (BGSStoryManagerNodeBase*)this;
    __int64 ret;  // src: GUESS (medium)
    unsigned insertIdx = index;  // src: GUESS (medium)
    if (self->formType != child->formType ||
        (ret = self->formID, (unsigned)ret != child->formID)) {
        Struct_140535660_children* children = (Struct_140535660_children*)&static_cast<BGSStoryManagerBranchNode*>(self)->children;  // src: GUESS (medium) [retyped member BGSStoryManagerBranchNode: GUESS (confidence: medium), read off the code]
        ArrFunctor allocator;  // src: GUESS (medium)
        allocator.arr = (char*)children;
        allocator.vt = vtbl_1417e16e8;
        if (insertIdx == 0xFFFFFFFF) {
            unsigned slot = BSTArrayBase_AddUninitialized(&static_cast<BGSStoryManagerBranchNode*>(self)->children.size, (IAllocatorFunctor*)&allocator, static_cast<BGSStoryManagerBranchNode*>(self)->children.capacity, 8);  // src: GUESS (medium)
            ret = slot;
            if (slot != 0xFFFFFFFF) {
                char** items = (char**)children->items;  // src: GUESS (medium)
                items[slot] = (char*)child;
            }
        } else {
            bool inserted = BSTArrayBase_InsertUninitialized(&static_cast<BGSStoryManagerBranchNode*>(self)->children.size, (void**)&allocator, (char*)children->items, static_cast<BGSStoryManagerBranchNode*>(self)->children.capacity, insertIdx, 8);  // src: GUESS (medium)
            ret = inserted;
            if (inserted) {
                char** items = (char**)children->items;  // src: GUESS (low)
                items[insertIdx] = (char*)child;
            }
        }
        if (linkSiblings) {
            BGSStoryManagerNodeBase* prevSibling = 0;  // src: GUESS (medium)
            if ((int)insertIdx <= -1) {
                insertIdx = 0xFFFFFFFF;
                unsigned count = children->count;  // src: GUESS (medium)
                unsigned scan = 0;  // src: GUESS (low)
                if (count != 0) {
                    do {
                        unsigned curIdx = scan;  // src: GUESS (low)
                        if (insertIdx != 0xFFFFFFFF) break;
                        unsigned pos = scan++;  // src: GUESS (low)
                        insertIdx = curIdx;
                        if (((char**)children->items)[pos] != (char*)child) insertIdx = 0xFFFFFFFF;
                    } while (scan < count);
                }
            }
            if (insertIdx != 0)
                prevSibling = (BGSStoryManagerNodeBase*)((char**)children->items)[(unsigned)(insertIdx - 1)];
            child->previousSibling = prevSibling;
            unsigned lastIdx = static_cast<BGSStoryManagerBranchNode*>(self)->children.size - 1;  // src: GUESS (medium)
            ret = lastIdx;
            if ((int)insertIdx < (int)lastIdx) {
                Struct_140535660_nextNode* nextNode = (Struct_140535660_nextNode*)((char**)children->items)[insertIdx + 1];  // src: GUESS (medium)
                nextNode->previousSibling = child;
                ret = (__int64)children->items;
            }
            child->parent = (BGSStoryManagerBranchNode*)self;
        }
    } else {
        ret = self->formID;
    }
    return ret;  // src: GUESS (low)
}

// sub_1401c8500  name: BGSStoryManagerBranchNode::QChildCount  // src: COMMONLIB (vtable slot 0x3b)
unsigned int BGSStoryManagerBranchNode::QChildCount() {
    SKD_FN(1401c8500);
    return this->children.size;
}

// sub_1405357a0  name: BGSStoryManagerBranchNode::RemoveChild  // src: FO4_PDB (order: between 140535290 and 1405358d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 250, here 272)
// sub_1405357a0: removes an element from the array at +0x48, updating neighbor link at +0x30 and clearing +0x28
bool BGSStoryManagerBranchNode::RemoveChild(void* elem__p, bool updateLink) {
    SKD_FN(1405357a0);
    Node_1405357a0* elem = (Node_1405357a0*)elem__p;
    Arr* arr = (Arr*)&this->children;
    uint32_t n = arr->size;
    Node_1405357a0* key = elem;
    int idx = Find(arr, &key, n);
    if (idx == -1)
        return false;

    if (updateLink && idx < (int)(n - 1)) {
        Node_1405357a0** data = arr->data;
        Node_1405357a0* next = data[(uint32_t)(idx + 1)];
        if (idx == 0)
            next->prev = nullptr;
        else
            next->prev = data[(uint32_t)(idx - 1)];
    }

    _ReadWriteBarrier();
    RemoveAt(arr, idx);
    elem->f28 = nullptr;
    return true;
}

// sub_140536020  name: BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode  // src: GUESS (confidence: high) (resets vtable to branch-node table, clears child array, then chains to ClearData)
// sub_140536020: BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode
void BGSStoryManagerBranchNode::Destruct_140536020() {
    SKD_FN(140536020);
    BranchNode* self = (BranchNode*)this;
    self->BranchNode::~BranchNode();
}
