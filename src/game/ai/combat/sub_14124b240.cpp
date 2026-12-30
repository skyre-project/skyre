// name: CombatSearchData::~CombatSearchData  // src: GUESS (confidence: low) (teardown body freeing pooled node list, releasing refcounted owner at +0x48, clearing two sub-contai)
// Teardown of a node-list container: frees pooled nodes, releases refcounted owner at +0x48, clears two sub-containers.
#include "types/Struct_141250680.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14124b240_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b240_node {
    unsigned char _pad_0[0x800];
    unsigned long long next;  // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b240_node) == 0x808, "Struct_14124b240_node layout");
}

namespace {
// Struct_14124b240_nextPending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b240_nextPending {
    unsigned char _pad_0[0x800];
    unsigned long long nextPending;  // 800  src: GUESS (low)
};
static_assert(sizeof(Struct_14124b240_nextPending) == 0x808, "Struct_14124b240_nextPending layout");
}

namespace {
// Struct_14124b240_nodeList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b240_nodeList {
    unsigned char _pad_0[0x8];
    unsigned long long headBlock;           // 08  src: GUESS (medium)
    unsigned long long headSlot;           // 10  src: GUESS (low)
    unsigned long long reservedBlock;           // 18  src: GUESS (low)
    unsigned long long pendingHead;           // 20  src: GUESS (medium)
    unsigned long long unk28;           // 28
    unsigned long long nextNode;           // 30  src: GUESS (low)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b240_nodeList) == 0x40, "Struct_14124b240_nodeList layout");
}

namespace {
// Struct_14124b240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b240_self {
    void* pooledHead;                        // 00  src: GUESS (low)
    void* nodeList;                        // 08  src: GUESS (low)
    void* firstEntries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int firstEntryCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* secondEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    int secondEntryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* ownerRef;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14124b240_self) == 0x50, "Struct_14124b240_self layout");
}

extern "C" void sub_141250680(void* obj, char flag);
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14124b240(Struct_14124b240_self* self_ /* src: GUESS (high) object pointer passed in by the caller */) {
    Struct_14124b240_self* self = self_;
    Struct_141250680* pooledHead = (Struct_141250680*)(self->pooledHead);  // src: GUESS (medium) first field, released below
    if (pooledHead) {
        sub_141250680(pooledHead, true);
        ScrapHeapAllocator_Dtor(pooledHead);
        operator_delete_sized(pooledHead, 0x40);
    }
    Struct_14124b240_nodeList* nodeList = (Struct_14124b240_nodeList*)self->nodeList;  // src: GUESS (medium) node-list container at +0x8
    if (nodeList) {
        unsigned long long* headSlot = &nodeList->headBlock;  // src: GUESS (medium) sentinel slot of the list
        unsigned long long cur;  // src: GUESS (low) node being freed in the counted loop
        unsigned long long node;  // src: GUESS (low) node to free in the drain loop
        unsigned long long nextLink;  // src: GUESS (low) link stored in cur's +0x800 slot
        unsigned long long nextNode;  // src: GUESS (low) link stored in node's +0x800 slot
        Struct_14124b240_nextPending* pending;  // src: GUESS (low) head of the pending-free chain
        unsigned long long nextPending;  // src: GUESS (low) link stored in pending's +0x800 slot
        if (nodeList->count) {
            do {
                nodeList->nextNode += 8;
                cur = *headSlot;
                nextLink = cur + 0x800;
                if (nodeList->nextNode < nextLink) {
                    node = cur;
                } else {
                    node = *(unsigned long long*)nextLink;
                    if (cur == nodeList->reservedBlock) {
                        nodeList->unk28 = 0;
                        nodeList->nextNode = 0;
                        nodeList->headSlot = (unsigned long long)headSlot;
                        nodeList->reservedBlock = 0;
                    } else {
                        nodeList->nextNode = node;
                    }
                    DeallocateFromScrapHeap(nodeList, (void*)cur);
                    *headSlot = node;
                }
            } while ((nodeList->count)-- != 1);
        } else {
            node = *headSlot;
        }
        if (node) {
            do {
                nextNode = ((Struct_14124b240_node*)node)->next;
                if (node == nodeList->reservedBlock) {
                    nodeList->unk28 = 0;
                    nodeList->nextNode = 0;
                    nodeList->headSlot = (unsigned long long)headSlot;
                    nodeList->reservedBlock = 0;
                } else {
                    nodeList->nextNode = nextNode;
                }
                DeallocateFromScrapHeap(nodeList, (void*)node);
                *headSlot = nextNode;
                node = nextNode;
            } while (nextNode);
        }
        nodeList->headSlot = (unsigned long long)headSlot;
        nodeList->reservedBlock = 0;
        nodeList->unk28 = 0;
        nodeList->nextNode = 0;
        if (nodeList->pendingHead) {
            do {
                pending = (Struct_14124b240_nextPending*)nodeList->pendingHead;
                nextPending = pending->nextPending;
                DeallocateFromScrapHeap(nodeList, pending);
                nodeList->pendingHead = nextPending;
            } while (nextPending);
        }
        ScrapHeapAllocator_Dtor(nodeList);
        operator_delete_sized(nodeList, 0x40);
    }
    NiRefObject* ownerRef = (NiRefObject*)self->ownerRef;  // src: GUESS (medium) refcounted owner, released below
    if (ownerRef && _InterlockedExchangeAdd((volatile long*)&ownerRef->_refCount, -1) == 1) {
        ownerRef->DeleteThis();
    }
    if (self->secondEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->secondEntries);  // BSTArrayBase::FreeBuffer
        self->secondEntryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->secondEntryCount);
    BSTArrayHeapAllocator_dtor(&self->secondEntries);
    if (self->firstEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->firstEntries);  // BSTArrayBase::FreeBuffer
        self->firstEntryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->firstEntryCount);
    BSTArrayHeapAllocator_dtor(&self->firstEntries);
}
