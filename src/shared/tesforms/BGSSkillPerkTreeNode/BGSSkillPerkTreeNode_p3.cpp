// BGSSkillPerkTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSkillPerkTreeNode.h
#include "types/BGSSkillPerkTreeNode.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140645480_listB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140645480_listB {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140645480_listB) == 0x18, "Struct_140645480_listB layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFn {
    void* vt;
    void* arr;
    AllocFn(void* a) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// sub_140645480  name: LinkMutualObjectReferences  // src: GUESS (confidence: low) (appends each object to the other's pointer BSTArray at fixed offsets, skipping duplicates, retrying )
// sub_140645480: mutual link of two objects: a1's array at +0x28 gets a2 (if absent), a2's array at +0x10
// gets a1 (if absent); retried until both hold. Arrays are BSTArray {data, cap(+8), size(+0x10)}.
void BGSSkillPerkTreeNode::sub_140645480(BGSSkillPerkTreeNode* objB /* src: GUESS (low) */) {
    SKD_FN(140645480);
    clib::BSTArray<void>* listA = (clib::BSTArray<void>*)&this->parents;  // src: GUESS (medium) BSTArray of link pointers at +0x28
    Struct_140645480_listB* listB = (Struct_140645480_listB*)&objB->children;  // src: GUESS (medium) BSTArray of link pointers at +0x10
    for (;;) {
        unsigned n = listA->size;  // src: GUESS (medium) current element count of listA
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1 if absent
        // Look for objB already present in listA.
        for (unsigned i = 0; i < n && idx == 0xFFFFFFFFu; ++i)  // src: GUESS (high) loop index
            if (((long long*)(*(char**)&listA->data))[i] == (long long)objB)
                idx = i;
        if (idx != 0xFFFFFFFFu)
            return;
        {
            AllocFn f(((char*)listA));  // src: GUESS (medium) allocator context bound to listA
            idx = BSTArrayBase_AddUninitialized(&listA->size, &f, listA->capacity, 8);
        }
        if (idx != 0xFFFFFFFFu)
            ((long long*)(*(char**)&listA->data))[idx] = (long long)objB;

        n = listB->entryCount;
        idx = 0xFFFFFFFFu;
        // Look for objA already present in listB.
        for (unsigned i = 0; i < n && idx == 0xFFFFFFFFu; ++i)
            if (((long long*)listB->entries)[i] == (long long)this)
                idx = i;
        if (idx != 0xFFFFFFFFu)
            return;
        {
            AllocFn g(((char*)listB));  // src: GUESS (medium) allocator context bound to listB
            idx = BSTArrayBase_AddUninitialized(&listB->entryCount, &g, listB->capacity, 8);
        }
        if (idx != 0xFFFFFFFFu)
            ((long long*)listB->entries)[idx] = (long long)this;
    }
}
