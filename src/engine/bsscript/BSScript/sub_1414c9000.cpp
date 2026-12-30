// name: BSScript::Internal::ObjectTree::InsertRecursive  // src: GUESS (confidence: low) (recursive child walk, pooled node allocation via sub_140ce3f70, BSTArray reserve and insert on self+)
// Recursive scrap-array insert/walk over child entries (sub_1414c9000).
#include "types/ScriptObjectTreeNode.h"
#include <windows.h>
#include <stdint.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names

namespace {
// Struct_1414c9000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c9000_self {
    unsigned char _pad_0[0x18];
    unsigned char nameTree[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c9000_self) == 0x20, "Struct_1414c9000_self layout");
}

namespace {
// Struct_1414c9000_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9000_head {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9000_head) == 0x20, "Struct_1414c9000_head layout");
}

namespace {
// Struct_1414c9000_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9000_entry {
    void* typeInfo;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c9000_entry) == 0x8, "Struct_1414c9000_entry layout");
}

// Opaque_1414c9000_pending: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c9000_pending;

namespace {
struct Struct_1414c9000_tail;
}

namespace {
// Struct_1414c9000_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9000_cur {
    unsigned char _pad_0[0x8];
    unsigned long long typeName;           // 08  src: GUESS (medium)
    void* children;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int childCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1414c9000_cur) == 0x28, "Struct_1414c9000_cur layout");
}

namespace {
// Struct_1414c9000_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9000_tail {
    unsigned char _pad_0[0x30];
    Struct_1414c9000_tail* unk30;       // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x28];
    int keyCount;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c9000_tail) == 0x70, "Struct_1414c9000_tail layout");
}

namespace {
// Struct_1414c9000_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9000_node {
    unsigned char _pad_0[0x8];
    unsigned char typeName[0x8];           // 08  src: GUESS (medium)
    void* children;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int childCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1414c9000_node) == 0x28, "Struct_1414c9000_node layout");
}

namespace {
// Struct_1414c9000_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9000_newNode {
    unsigned char _pad_0[0x30];
    void* freeNodes;                        // 30  src: GUESS (medium)
    void* pairValue;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x28];
    int keyCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c9000_newNode) == 0x70, "Struct_1414c9000_newNode layout");
}

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" unsigned char sub_1414ca640(void* a, void* b);
extern "C" void BTreeInsertRecursive(void* a, void* b, int* c, void* d, void* e, void* f, void* g, char h);  // 1414991b0

extern "C" void sub_1414c9000(ScriptObjectTreeNode* self /* src: GUESS (medium) */, Struct_1414c9000_entry* entry /* src: GUESS (medium) */) {
    try {
        Struct_1414c9000_node* node = (Struct_1414c9000_node*)entry->typeInfo;  // src: GUESS (medium)
        if (!node)
            return;
        void** nodeSlot = (void**)&node->typeName;  // src: GUESS (medium)
        Struct_1414c9000_cur* cur = (Struct_1414c9000_cur*)node;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (!sub_1414ca640(((Struct_1414c9000_self*)self)->nameTree, nodeSlot)) {
            Struct_1414c9000_head* head = (Struct_1414c9000_head*)self->typeNames;  // src: GUESS (medium)
            // pair1415 is ONE 0x10 pair: the functor {vtbl, arr} here, then {BSFixedString, value @+8} which
            // sub_1414991b0 fills through r9
            BSTArrayAllocatorFunctorImage pair1415 = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)head};  // src: GUESS (low)
            void*& functor = pair1415.vtbl;  // src: GUESS (low)
            void*& pairValue = pair1415.array;  // src: GUESS (low)
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&head->count, (IAllocatorFunctor*)&functor, head->capacity, 8u);  // src: GUESS (medium)
            functor = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                BSFixedString_ctor_b1040((void**)(head->entries + 8 * (size_t)idx), nodeSlot);
            if (!self->root) {
                Struct_1414c9000_newNode* slot = (Struct_1414c9000_newNode*)self->freeNodes;  // src: GUESS (medium)
                if (slot) {
                    self->freeNodes = slot->freeNodes;
                } else {
                    slot = (Struct_1414c9000_newNode*)AllocateFromScrapHeap((char*)((Struct_1414c9000_self*)self)->nameTree, (char*)0x80);
                    self->nodeCapacity += 6;
                }
                slot->keyCount = 0;
                self->root = slot;
                slot->freeNodes = 0;
            }
            Opaque_1414c9000_pending* pending = (Opaque_1414c9000_pending*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
            BSFixedString_ctor_b1040(&functor, (void* const*)pending);
            pairValue = 0;
            Struct_1414c9000_tail* tail = (Struct_1414c9000_tail*)self->root;  // src: GUESS (medium)
            int found = 0;  // src: GUESS (medium)
            char flag = 0;  // src: GUESS (medium)
            // splitlocal_fix: retail stack record rsp+0x58..0x64 {flagPtr +0x0, addend +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v16[0x8 + 0x10];  // src: GUESS (low)
            using slf_v16_t0 = char*;  // src: GUESS (low)
            slf_v16_t0& flagPtr = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: flagPtr overruns its retail slot");
            using slf_v16_t1 = int;  // src: GUESS (low)
            slf_v16_t1& addend = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);  // src: GUESS (low)
            static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: addend overruns its retail slot");
            flagPtr = &flag;
            addend = 1;
            BTreeInsertRecursive(((Struct_1414c9000_self*)self)->nameTree, tail, &found, &pair1415, nodeSlot, nodeSlot, &flagPtr, 0);  // src: GUESS (low)
            if (found) {
                Struct_1414c9000_newNode* newNode = (Struct_1414c9000_newNode*)self->freeNodes;  // src: GUESS (medium)
                if (newNode) {
                    self->freeNodes = newNode->freeNodes;
                } else {
                    newNode = (Struct_1414c9000_newNode*)AllocateFromScrapHeap((char*)((Struct_1414c9000_self*)self)->nameTree, (char*)0x80);
                    self->nodeCapacity += 6;
                }
                newNode->keyCount = 1;
                newNode->freeNodes = tail;
                BSFixedString_ctor_b1040((void**)newNode, (void* const*)&functor);
                newNode->pairValue = pairValue;
                self->root = newNode;
            }
            self->entryCount += addend;
            BSFixedString_Release(&functor);
            node = (Struct_1414c9000_node*)entry->typeInfo;
            cur = (Struct_1414c9000_cur*)node;
        }
        if (cur->childCount) {
            do {
                sub_1414c9000(self, (Struct_1414c9000_entry*)(&((unsigned long long*)node->children)[(size_t)i]));
                i++;
                node = (Struct_1414c9000_node*)entry->typeInfo;
            } while (i < node->childCount);
        }
    } catch (...) {
        throw;
    }
}
