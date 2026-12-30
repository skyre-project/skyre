// TESTrapListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTrapListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESTrapListener.cpp.
#include "types/BSPointerListBase.h"
#include "polymorphic_object.h"
#include "types/BGSZoneTargetListener.h"
#include "types/TESTrapListener.h"
#include "types/TrapListenerNode.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_140407bc0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407bc0_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140407bc0_unk38) == 0x18, "Struct_140407bc0_unk38 layout");
}

namespace {
// Struct_140407bc0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407bc0_next {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140407bc0_next) == 0x10, "Struct_140407bc0_next layout");
}
namespace {
// Struct_140407920_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407920_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140407920_node* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407920_node) == 0x18, "Struct_140407920_node layout");
}
extern "C" char DAT_141867ed0[];
extern "C" char DAT_141867ef0[];
extern "C" char DAT_141867f48[];
extern "C" char DAT_141867d88[];
extern "C" char DAT_141823fe8[];
extern "C" long long BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void*);  // 1403f67b0
namespace {
// Struct_140407bc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407bc0_entry {
    Struct_140407bc0_next* next;       // 00  src: GUESS (low)
    long long unk08;                    // 08
    long long entryHandle;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407bc0_entry) == 0x18, "Struct_140407bc0_entry layout");
}
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void sub_140407460(void*, void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140407920  name: TESTrapListener::~TESTrapListener  // src: GUESS (confidence: high) (resets vtables, frees listener list, calls base-class teardown and returns it)
// Destructor for TESTrapListener-style multiple-inheritance listener (tears down listener list, then bases).
void** TESTrapListener::Destruct_140407920() {
    SKD_FN(140407920);
    (*(void**)this) = TESTrapListener_vftable;
    (*(void**)((char*)(this) + 0x10)) = TESTrapListener_vftable_bhkTrapListener;
    this->__vftable_hkpPhantomListener_ = TESTrapListener_vftable_hkpPhantomListener;
    Struct_140407920_node* node = (Struct_140407920_node*)this->triggerHead;  // src: GUESS (medium) head of listener list
    Struct_140407920_node* next;  // src: GUESS (medium) next list node
    // walk the listener list, destroying each node (deleting flag 1)
    if (node) {
        do {
            next = node->next;
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = next;
        } while (next);
    }
    this->triggerHead = 0;
    this->__vftable_hkpPhantomListener_ = hkpPhantomListener_vftable;
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(&this->trackedObjects);
    (*(void**)((char*)(this) + 0x10)) = hkpEntityListener_vftable;
    return this->Destruct();
}

// sub_140407bc0  name: TESTrapListener::UnregisterTrap  // src: GUESS (confidence: medium) (finds node by id in list, optionally notifies, zeroes count, drains pending entry queue with dealloc)
// sub_140407bc0 -- find node by id in singly linked list, notify (unless flag), clear its count and drain its pending queue.
void TESTrapListener::UnregisterTrap(int* targetId /* src: GUESS (medium) */) {
    SKD_FN(140407bc0);
    TrapListenerNode* node = this->triggerHead;  // src: GUESS (medium)
    if (!node) return;
    while (node->trapId != *targetId) {
        node = node->next;
        if (!node) return;
    }
    // global flag at +0x340 gates the owner notification
    if (!((pSaveLoadGame->globalFlags >> 1) & 1)) {
        int id = node->trapId;  // src: GUESS (medium)
        sub_140407460(&node->unk28, &id);
    }
    node->targetCount = 0;
    while (node->entryCount != 0) {
        Struct_140407bc0_entry* entry = (Struct_140407bc0_entry*)node->entryListHead;  // src: GUESS (medium)
        Struct_140407bc0_next* next = entry->next;  // src: GUESS (medium)
        node->entryListHead = next;
        if (next == 0)
            node->unk48 = 0;
        else
            next->unk08 = 0;
        long long data = entry->entryHandle;  // src: GUESS (low)
        // rdx holds the entry when the allocator's vfunc +0x10 runs: it is Deallocate(entry).
        ((void (*)(void*, void*))(*(const BSPointerListBase_vtbl**)&node->entryList)->DeleteItem)(&node->entryList, entry);  // class: GUESS (confidence: medium) (read, not recorded)
        node->entryCount = node->entryCount - 1;
        operator_delete_sized((void*)data, 8);
    }
}
