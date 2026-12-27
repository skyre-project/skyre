// CombatBehaviorTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNode.h
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char vtbl_141957700[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_141957700[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct Entry {
    uint64_t pad0;
    uint64_t key;
};

struct Container {
    char pad0[0x18];
    Entry** data;
    uint32_t size;
};
}
struct CombatBehaviorTreeNode;
namespace {
// Struct_1408a5ed0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a5ed0_node {
    long long unk00;  // 00
};
static_assert(sizeof(Struct_1408a5ed0_node) == 0x8, "Struct_1408a5ed0_node layout");
}
extern "C" char DAT_14195f468[];
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);
namespace {
// Struct_1408a5ff0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a5ff0_obj {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408a5ff0_obj) == 0x8, "Struct_1408a5ff0_obj layout");
}
extern "C" char DAT_14195f728[];

// sub_140875320  name: CombatBehaviorTreeNode::~CombatBehaviorTreeNode  // src: GUESS (confidence: medium) (dtor body: sets vtable, deletes children)
// sub_140875320 -- CombatBehaviorTreeNode dtor body: set vtable, delete each child (deleting-dtor
// slot 0, flag 1) in the pointer array at +0x18 (count at +0x20), then destroy the sub-object at +8.
void CombatBehaviorTreeNode::Destruct() {
    SKD_FN(140875320);
    ((void**)this)[0] = vtbl_141957700;
    for (unsigned i = 0; i < this->childCount; ++i) {  // src: GUESS (high) loop index
        CombatBehaviorTreeNode* child = this->children[i];  // src: GUESS (medium) child node pointer
        if (child) child->__vecDelDtor(1);  // flag 1 = delete memory
    }
    BSFixedString_Release(&this->name);  // destroys the name sub-object at +0x08
}

// sub_140875390  name: CombatBehaviorTreeNode::AddChild  // src: COMMONLIB (CommonLibSSE-po3)
// Init helper: sets obj+0x20=1, lazy-inits the pool, allocates 8 bytes, links obj<->block.
void* CombatBehaviorTreeNode::AddChild(CombatBehaviorTreeNode* apChild /* name src: FO4_PDB */) {
    SKD_FN(140875390);
    this->childCount = 1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNode** block = (CombatBehaviorTreeNode**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) (the one-entry children array)
    this->children = block;
    *block = apChild;
    apChild->parent = this;
    return block;  // src: GUESS (low)
}

// sub_140875400  name: CombatBehaviorTreeNode::AddChildren  // src: COMMONLIB (CommonLibSSE-po3)
// Allocate per-entry pointer array (count*8) from static pool; link each chain tail back to this.
long long CombatBehaviorTreeNode::AddChildren(char* arChildArray /* name src: FO4_PDB */) {
    clib::BSTArray<void>* entries = (clib::BSTArray<void>*)arChildArray;
    SKD_FN(140875400);
    unsigned int count = entries->size;  // src: GUESS (high) count at +0x10 becomes childCount
    this->childCount = count;
    u64 size = (unsigned long long)count * 8ull;  // src: GUESS (high) one pointer per child
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatBehaviorTreeNode** chunk = (CombatBehaviorTreeNode**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium) pointer-array allocation
    this->children = chunk;
    unsigned int index = 0;  // src: GUESS (high) loop counter over children
    while (index < this->childCount) {
        unsigned long long off = (unsigned long long)index * 8ull;  // src: GUESS (high) byte offset into children array
        CombatBehaviorTreeNode* node = *(CombatBehaviorTreeNode**)((char*)entries->data + off);  // src: GUESS (medium) entry chain head
        CombatBehaviorTreeNode* tail = node->parent;  // src: GUESS (medium) walks chain via parent link
        while (tail) {
            node = tail;
            tail = tail->parent;
        }
        index++;
        *(CombatBehaviorTreeNode**)((char*)this->children + off) = node;
        node->parent = this;  // link chain tail back to this node
    }
    return (long long)this->children;
}

// sub_140875b00  name: CombatBehaviorTreeNode::~CombatBehaviorTreeNode  // src: COMMONLIB (vtable slot 0x0: virtual ~CombatBehaviorTreeNode() = default)
CombatBehaviorTreeNode* CombatBehaviorTreeNode::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140875b00);
    unsigned index = 0;  // src: GUESS (high)
    (*(void**)this) = CombatBehaviorTreeNode_vftable;
    for (; index < this->childCount; index++) {
        CombatBehaviorTreeNode** slot = this->children + index;
        CombatBehaviorTreeNode* node = *slot;
        if (node) {
            node->__vecDelDtor(1);
        }
    }
    BSFixedString_Release(&this->name);
    if ((freeFlag & 1) != 0) {
        operator_delete_sized(this, 0x28);
    }
    return this;
}

// sub_140875380  name: CombatBehaviorTreeNode::GetName  // src: COMMONLIB (vtable slot 0x1)
char* CombatBehaviorTreeNode::GetName_140875380() {
    SKD_FN(140875380);
    return this->name.data;
}

// sub_1408754d0  name: CombatBehaviorTreeNode::FindChild  // src: FO4_PDB (CombatBehaviorTreeNode::FindChild, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.707), agrees with candidate rank 1)
// sub_1408754d0: searches array at [rcx+0x18] (count at [rcx+0x20]) for entry whose +0x8 qword matches *rdx
void* CombatBehaviorTreeNode::FindChild(const u64* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1408754d0);
    const Container* self /* src: GUESS (high) */ = (const Container*)this;
    uint32_t count = self->size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (medium)
    if (count) {
        Entry** arr = self->data;  // src: GUESS (medium)
        uint64_t target = (const uint64_t)(*keyPtr);  // src: GUESS (medium)
        while (true) {
            Entry* item = arr[i];  // src: GUESS (medium)
            if (item->key == target) {
                if (i == 0xFFFFFFFFu)
                    break;
                return item;
            }
            ++i;
            if (i >= count)
                return nullptr;
        }
    }
    return nullptr;
}

// sub_14086d900  name: CombatBehaviorNode::Validate  // src: FO4_PDB (CombatBehaviorNode::Validate, confidence: high; stands at the same place in 7 paired functions; 3 neighbours of the same source file paired; size 0.75; callees same 0, other 0)
bool CombatBehaviorTreeNode::TestChildCount() {
    SKD_FN(14086d900);
    return this->childCount > 0;
}

// sub_1408a5ed0  name: CombatBehaviorTreeNode::Create  // src: GUESS (confidence: medium) (allocates 0x28 block, zeroes it, calls CombatBehaviorTreeNode::Ctor)
// static
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNode::Create() {
    SKD_FN(1408a5ed0);
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::GetThreadScrapHeap allocates the 0x28-byte node
    CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (!node)
        return nullptr;
    ((Struct_1408a5ed0_node*)node)->unk00 = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(long long*)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    // vtable pointer is written after the base ctor runs
    *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorFlee_vftable;
    return node;  // src: GUESS (low)
}

// sub_1408a5ff0  name: CombatBehaviorTreeNode::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, zeroes fields, calls the named CombatBehaviorTreeNode::Ctor,)
// sub_1408a5ff0: lazy-init allocate 0x28-byte object, zero fields, call base ctor, set vtable; returns obj or null
// static
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNode::Create_1408a5ff0() {
    SKD_FN(1408a5ff0);
    CombatBehaviorTreeNodeObject* obj;  // src: GUESS (medium) allocated 0x28-byte object
    try {
        // one-time init of the memory manager before the first allocation
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        obj = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        if (!obj)
            return nullptr;
        ((Struct_1408a5ff0_obj*)obj)->unk00 = 0;
        obj->name.data = 0;
        obj->parent = 0;
        obj->children = 0;
        *(unsigned long long*)&obj->childCount = 0;
        // base class constructor runs after the fields are zeroed
        ((CombatBehaviorTreeNode * (*)(CombatBehaviorTreeNode * a /* src: GUESS (low) */)) CombatBehaviorTreeNode_ctor)(obj);  // src: GUESS (low)
        // vtable pointer is written last, after the base ctor
        *(void**)obj = CombatBehaviorTreeNodeObject_CombatBehaviorHide_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
