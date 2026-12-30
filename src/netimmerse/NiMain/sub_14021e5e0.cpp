// name: NiTObjectPool::Assign  // src: GUESS (confidence: low) (drains container entries via sub_14020c650, relinks nodes, then copies from seq into fresh slots fro)
// sub_14021e5e0 -- drain-and-relink a node container (p2: head +0, tail +0x10, cursor +0x28, count +0x30, link
// +0x18) into p1's sequence: release each entry via sub_14020c650, relink nodes with their +0x80 links, then move
// elements from the p1 range into fresh slots via sub_14021fd70 until the cursor reaches the end.
#include "types/Struct_14021fd70.h"

namespace {
// Struct_14021fd70_unk18: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14021fd70_unk18 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
}

namespace {
// Struct_14021e5e0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021e5e0_unk28 {
    unsigned char _pad_0[0x8];
    unsigned char nextEntry[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14021e5e0_unk28) == 0x10, "Struct_14021e5e0_unk28 layout");
}

namespace {
// Struct_14021e5e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021e5e0_unk00 {
    unsigned char _pad_0[0x80];
    void* nextBlock;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021e5e0_unk00) == 0x88, "Struct_14021e5e0_unk00 layout");
}

namespace {
// Struct_14021e5e0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021e5e0_nextNode {
    unsigned char _pad_0[0x80];
    unsigned char nextBlock[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021e5e0_nextNode) == 0x88, "Struct_14021e5e0_nextNode layout");
}

namespace {
// Struct_14021e5e0_seqCurrent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021e5e0_seqCurrent {
    unsigned char _pad_0[0x80];
    void* nextBlock;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021e5e0_seqCurrent) == 0x88, "Struct_14021e5e0_seqCurrent layout");
}

namespace {
// Struct_14021e5e0_seq: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021e5e0_seq {
    Struct_14021e5e0_nextNode* nextNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    Struct_14021e5e0_seqCurrent* seqCurrent;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* headNode;                        // 20  src: GUESS (low)
    void* rangeBegin;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14021e5e0_seq) == 0x30, "Struct_14021e5e0_seq layout");
}
extern "C" void BSModelDB_ReleaseEntry(void* p);  // 14020c650
extern "C" long long BlockPool_AllocateSlot(void* p);  // 14021fd70

extern "C" void sub_14021e5e0(Struct_14021e5e0_seq* seq /* src: GUESS (low) */, Struct_14021fd70* container /* src: GUESS (low) */) {
    Struct_14021fd70* containerBytes = container;  // container bytes, accessed by raw offset (src: GUESS (low))
    void** rangeBegin = nullptr;  // src: GUESS (low)
    void** headNode = nullptr;  // src: GUESS (medium)
    Struct_14021e5e0_nextNode* nextNode = nullptr;  // src: GUESS (medium)
    void** cursorNode = nullptr;  // src: GUESS (low)
    if (containerBytes->elementCount == 0) {
        headNode = (void**)containerBytes->firstPage;
    } else {
        do {
            BSModelDB_ReleaseEntry(*(void**)(containerBytes->firstElement));  // release entry at cursor
            headNode = (void**)containerBytes->firstPage;
            containerBytes->firstElement = ((Struct_14021e5e0_unk28*)containerBytes->firstElement)->nextEntry;
            void** linkField = headNode + 0x10;  // node's +0x80 link field (src: GUESS (medium))
            if ((unsigned long long)linkField <= (unsigned long long)containerBytes->firstElement) {
                nextNode = (Struct_14021e5e0_nextNode*)*linkField;
                cursorNode = (void**)nextNode;
                if (headNode == (void**)containerBytes->lastPage) {
                    containerBytes->nextFreeSlot = nullptr;
                    containerBytes->pageTailLink = container;
                    containerBytes->lastPage = nullptr;
                    cursorNode = rangeBegin;
                }
                containerBytes->firstElement = cursorNode;
                *linkField = containerBytes->freePages;
                containerBytes->freePages = containerBytes->firstPage;
                containerBytes->firstPage = nextNode;
                headNode = (void**)nextNode;
            }
            containerBytes->elementCount = containerBytes->elementCount - 1;
        } while (containerBytes->elementCount != 0);
    }
    while (headNode != nullptr) {
        nextNode = (Struct_14021e5e0_nextNode*)((Struct_14021fd70_unk18*)headNode)->unk80;
        cursorNode = (void**)nextNode;
        if (headNode == (void**)containerBytes->lastPage) {
            containerBytes->nextFreeSlot = nullptr;
            containerBytes->pageTailLink = container;
            containerBytes->lastPage = nullptr;
            cursorNode = rangeBegin;
        }
        containerBytes->firstElement = cursorNode;
        ((Struct_14021e5e0_unk00*)containerBytes->firstPage)->nextBlock = containerBytes->freePages;
        containerBytes->freePages = containerBytes->firstPage;
        containerBytes->firstPage = nextNode;
        headNode = (void**)nextNode;
    }
    containerBytes->pageTailLink = container;
    containerBytes->lastPage = nullptr;
    containerBytes->nextFreeSlot = nullptr;
    containerBytes->firstElement = nullptr;
    headNode = (void**)seq->headNode;
    Struct_14021e5e0_seqCurrent* seqCurrent = seq->seqCurrent;  // src: GUESS (low)
    if (seq->rangeBegin == (void*)headNode) {
        nextNode = (Struct_14021e5e0_nextNode*)rangeBegin;
        rangeBegin = headNode;
        if (seqCurrent != nullptr && (char*)&seqCurrent->nextBlock <= (char*)headNode && (cursorNode = (void**)seqCurrent->nextBlock) != nullptr) {
            rangeBegin = cursorNode;
        }
    } else {
        nextNode = seq->nextNode;
        if (nextNode != nullptr) {
            rangeBegin = (void**)seq->rangeBegin;
        }
    }
    if (seqCurrent != nullptr && (char*)&seqCurrent->nextBlock <= (char*)headNode && (cursorNode = (void**)seqCurrent->nextBlock) != nullptr) {
        headNode = cursorNode;
    }
    while (rangeBegin != headNode) {
        cursorNode = (void**)BlockPool_AllocateSlot(container);
        *cursorNode = *rangeBegin;
        *rangeBegin = nullptr;
        rangeBegin = rangeBegin + 1;
        if ((char*)&nextNode->nextBlock <= (char*)rangeBegin && (nextNode = (Struct_14021e5e0_nextNode*)*(void**)&nextNode->nextBlock) != nullptr) {
            rangeBegin = (void**)nextNode;
        }
    }
}
