// BSScript__MergedBoundScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__MergedBoundScript.h
#include "types/BSScript__MergedBoundScript.h"
#include <stdint.h>
#include "types/Struct_1409bd620.h"
#include <stddef.h>
#include <new>
namespace {
// Struct_141498c10_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498c10_first {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141498c10_first) == 0x11, "Struct_141498c10_first layout");
}
namespace {
struct Node {
    char pad[0x10];
    int32_t flags : 3;
};

struct Pair {
    Node* first;
    Node* second;
};
}
// sub_141498f90: sum of (flags >> 3) of the two entries pointed to by a1[0] and a1[1] (a null entry counts 0).
namespace {
// Struct_141498f90_entries_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141498f90_entries::unk00; class not known)
struct Struct_141498f90_entries_unk00 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141498f90_entries_unk00) == 0x14, "Struct_141498f90_entries_unk00 layout");
}
namespace {
// Struct_141498f90_entries_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141498f90_entries::unk08; class not known)
struct Struct_141498f90_entries_unk08 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141498f90_entries_unk08) == 0x14, "Struct_141498f90_entries_unk08 layout");
}
namespace {
// Struct_141498f90_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141498f90_entries {
    Struct_141498f90_entries_unk00* unk00;  // 00
    Struct_141498f90_entries_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_141498f90_entries) == 0x10, "Struct_141498f90_entries layout");
}
namespace {
// Struct_141498c90_el: the fields this code uses; src: SHAPE (class not known)
struct Struct_141498c90_el {
    unsigned char _pad_0[0x18];
    unsigned long long propertyName;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141498c90_el) == 0x20, "Struct_141498c90_el layout");
}
struct ScriptBTreeEntry;
namespace {
// Struct_141498c90_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498c90_n {
    unsigned char _pad_0[0x30];
    char* freeList;                        // 30  src: GUESS (medium)
    unsigned long long mappedEntry;           // 38  src: GUESS (low)
    unsigned char _pad_40[0x28];
    unsigned int keyCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141498c90_n) == 0x70, "Struct_141498c90_n layout");
}
namespace {
// Struct_141498c90_arr0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141498c90_arr0 {
    unsigned char _pad_0[0x10];
    unsigned int countAndFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141498c90_arr0) == 0x18, "Struct_141498c90_arr0 layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTBTree_dtor_99650(void* self);  // 141499650
extern "C" bool BTreeInsertRecursive(void* tree, void* root, void* outSplit, ScriptBTreeEntry* splitEntry, void* k1, void* k2, void* ctx, bool flag);  // 1414991b0
// 1414991b0
namespace {

__forceinline char* allocNode(void* tree) {
    return ((char* (*)(char*, uintptr_t))AllocateFromScrapHeap)((char*)tree, 0x80);
}

__forceinline void dtorKey(void* k) {
    BSFixedString_Release(k);
}

struct SplitEntry {
    void* key;
    uint64_t val;

    __forceinline SplitEntry() {
        BSFixedString_ctor_b1040(&key, InputEvent_QUserEvent_7eed0());
        val = 0;
    }
    __forceinline ~SplitEntry() {
        dtorKey(&key);
    }
};

struct InsertCtx {
    void* treePtrRef;
    unsigned int added;
};

struct TreeAlloc {
    void* base;
    __forceinline TreeAlloc() { MemoryManager_GetThreadScrapHeap_e3f00(&base); }
    __forceinline ~TreeAlloc() { BSTBTree_dtor_99650(&base); }
};

struct LocalTree : TreeAlloc {
    unsigned int count;
    unsigned int capacity;
    char* root;
    char* freeList;
    char pad[0x38];

    __forceinline LocalTree() {
        count = 0;
        capacity = 6;
        root = nullptr;
        freeList = nullptr;
        char* n = allocNode(this);
        ((Struct_141498c90_n*)n)->keyCount = 0;
        ((Struct_141498c90_n*)n)->freeList = nullptr;
        root = n;
    }

    __forceinline ~LocalTree() {
        BSTBTree_dtor_99650(this);
    }
};

}

// sub_141498c10  name: BSScript::MergedBoundScript::GetDiffType  // src: FO4_PDB (order: between 141497c50 and 141498f90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 78, here 79)
// sub_141498c10: evaluates the 3-bit mode field at +0x10 across a pointer pair
int BSScript__MergedBoundScript::GetDiffType() {
    SKD_FN(141498c10);
    Pair* pair /* src: GUESS (high) */ = (Pair*)this;
    Node* first = pair->first;
    int result = 3;  // src: GUESS (medium) default when only `first` is set and its mode is 3
    if (first && pair->second)
        return first->flags;
    Node* second = pair->second;
    if (second)
        return ((second->flags & 7) == 3) + 2;
    if (first) {
        // reads the raw mode byte at +0x10 rather than the bitfield
        if ((((Struct_141498c10_first*)first)->flags & 7) != 3)
            result = 0;
    }
    return result;
}

// sub_141498f90  name: BSScript::MergedBoundScript::GetMaxPropertyCount  // src: FO4_PDB (BSScript::MergedBoundScript::GetMaxPropertyCount, exact hash of the masked bytes, unique on both sides)
// sub_141498f90: sum of (flags >> 3) of the two entries pointed to by a1[0] and a1[1] (a null entry counts 0).
// body: MUDCRAB (leaves/ValueChecks.cpp)
unsigned BSScript__MergedBoundScript::GetMaxPropertyCount() {
    SKD_FN(141498f90);
    Struct_141498f90_entries* entries /* src: GUESS (medium) */ = (Struct_141498f90_entries*)this;
    unsigned first = entries->unk00 ? entries->unk00->unk10 >> 3 : 0;  // src: GUESS (medium)
    unsigned second = entries->unk08 ? entries->unk08->unk10 >> 3 : 0;  // src: GUESS (medium)
    return first + second;
}

// sub_141498c90  name: BSScript::MergedBoundScript::GetPropertyCount  // src: FO4_PDB (order: between 141498c70 and 141498f90; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 519, here 761)
// sub_141498c90: inserts entries from two arrays into a local RB-tree and returns total count
uint32_t BSScript__MergedBoundScript::GetPropertyCount() {
    SKD_FN(141498c90);
    Struct_1409bd620* arrays /* src: GUESS (medium) (two entry arrays, index 0 and 1) */ = (Struct_1409bd620*)this;
    LocalTree tree;
    void* treePtr = &tree;
    int splitFlag;

    Struct_141498c90_arr0* arr0 = (Struct_141498c90_arr0*)arrays->primaryScript;
    if (arr0) {
        uint32_t i = 0;
        if ((arr0->countAndFlags & 0xFFFFFFF8u) != 0) {
            do {
                clib::BSFixedString* elem = (clib::BSFixedString*)&((Struct_141498c90_el*)arr0)[i].propertyName;  // src: GUESS (confidence: medium) (read off the code: elem -> clib::BSFixedString)
                if (!tree.root) {
                    Struct_141498c90_n* n = (Struct_141498c90_n*)tree.freeList;
                    if (n) {
                        tree.freeList = n->freeList;
                    } else {
                        n = (Struct_141498c90_n*)allocNode(&tree);
                        tree.capacity += 6;
                    }
                    n->keyCount = 0;
                    tree.root = (char*)n;
                    n->freeList = nullptr;
                }
                {
                    SplitEntry split;
                    char* oldRoot = tree.root;
                    splitFlag = 0;
                    InsertCtx ctx;
                    ctx.treePtrRef = &treePtr;
                    ctx.added = 1;
                    BTreeInsertRecursive(&tree, oldRoot, &splitFlag, (ScriptBTreeEntry*)&split, elem, elem, &ctx, false);
                    if (splitFlag) {
                        Struct_141498c90_n* n = (Struct_141498c90_n*)tree.freeList;
                        if (n) {
                            tree.freeList = n->freeList;
                        } else {
                            n = (Struct_141498c90_n*)allocNode(&tree);
                            tree.capacity += 6;
                        }
                        n->keyCount = 1;
                        n->freeList = oldRoot;
                        BSFixedString_ctor_b1040(n, &split.key);
                        n->mappedEntry = split.val;
                        tree.root = (char*)n;
                    }
                    tree.count += ctx.added;
                }
                ++i;
                arr0 = (Struct_141498c90_arr0*)arrays->primaryScript;
            } while (i < (arr0->countAndFlags >> 3));
        }
    }

    Struct_141498c90_arr0* arr1 = (Struct_141498c90_arr0*)arrays->fallbackScript;
    if (arr1) {
        uint32_t i = 0;
        if ((arr1->countAndFlags & 0xFFFFFFF8u) != 0) {
            do {
                clib::BSFixedString* elem = (clib::BSFixedString*)&((Struct_141498c90_el*)arr1)[i].propertyName;
                if (!tree.root) {
                    Struct_141498c90_n* n = (Struct_141498c90_n*)tree.freeList;
                    if (n) {
                        tree.freeList = n->freeList;
                    } else {
                        n = (Struct_141498c90_n*)allocNode(&tree);
                        tree.capacity += 6;
                    }
                    n->keyCount = 0;
                    tree.root = (char*)n;
                    n->freeList = nullptr;
                }
                {
                    SplitEntry split;
                    char* oldRoot = tree.root;
                    splitFlag = 0;
                    InsertCtx ctx;
                    ctx.treePtrRef = &treePtr;
                    ctx.added = 1;
                    BTreeInsertRecursive(&tree, oldRoot, &splitFlag, (ScriptBTreeEntry*)&split, elem, elem, &ctx, false);
                    if (splitFlag) {
                        Struct_141498c90_n* n = (Struct_141498c90_n*)tree.freeList;
                        if (n) {
                            tree.freeList = n->freeList;
                        } else {
                            n = (Struct_141498c90_n*)allocNode(&tree);
                            tree.capacity += 6;
                        }
                        n->keyCount = 1;
                        n->freeList = oldRoot;
                        BSFixedString_ctor_b1040(n, &split.key);
                        n->mappedEntry = split.val;
                        tree.root = (char*)n;
                    }
                    tree.count += ctx.added;
                }
                ++i;
                arr1 = (Struct_141498c90_arr0*)arrays->fallbackScript;
            } while (i < (arr1->countAndFlags >> 3));
        }
    }

    return tree.count;
}
