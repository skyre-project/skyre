// GHeapAllocLite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GHeapAllocLite.h
#include "types/GHeapTreeSeg.h"
#include "types/GHeapAllocLite.h"
#include "types/PatriciaTreeNode.h"
#include "types/GHeapDualTNode.h"
#include "types/Struct_1411a4f30.h"
#include "types/Struct_1411b0af0.h"
#include "types/Struct_1411b1550.h"
#include "types/BSFreeBlockTreeNode.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_1411b1190.h"
#include "skd_ints.h"
#include "types/Struct_1411b1340.h"
#include "types/Struct_1411b16a0.h"
#include <string.h>
#include "types/Struct_1411b0950.h"
extern "C" void InsertFreeBlockIntoRadixTree(void* a, PatriciaTreeNode* b);  // 1411b1100
// Opaque_1411b1300_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b1300_arg3;
// Opaque_1411b1300_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b1300_arg4;
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(void* a, GHeapDualTNode* b);  // 1411b1340
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(void* a, void* b, void* c, void* d);  // 1411b1470
namespace {
// Struct_1411b1550_addr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1550_addr {
    unsigned char _pad_0[0x40];
    unsigned long long ownerId;           // 40  src: GUESS (low)
    unsigned long long blockSize;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1550_addr) == 0x50, "Struct_1411b1550_addr layout");
}
extern "C" BSFreeBlockTreeNode* GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_FindLeEq(unsigned long long* root, unsigned long long key);  // 1411b0e20
namespace {
// Struct_1411b1840_lookupResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b1840_lookupResult {
    unsigned char _pad_0[0x8];
    void* removedNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b1840_lookupResult) == 0x10, "Struct_1411b1840_lookupResult layout");
}
extern "C" long long GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(void* self, unsigned long long key);  // 1411b0d60
namespace {
// Struct_1411b0af0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b0af0_slot {
    unsigned char _pad_0[0x30];
    unsigned long long blockEnd;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b0af0_slot) == 0x38, "Struct_1411b0af0_slot layout");
}
namespace {
// Struct_BSFreeBlockTreeNode_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSFreeBlockTreeNode_unk00_el {
    unsigned char unk00[0x8];  // 00
};
}
namespace {
// Struct_1411b0ed0_nextCandidate: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b0ed0_nextCandidate {
    unsigned char _pad_0[0x48];
    unsigned long long nextSize;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b0ed0_nextCandidate) == 0x50, "Struct_1411b0ed0_nextCandidate layout");
}
namespace {
// Struct_1411b0ed0_nextNeighbor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b0ed0_nextNeighbor {
    unsigned char _pad_0[0x40];
    unsigned long long segment;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0ed0_nextNeighbor) == 0x48, "Struct_1411b0ed0_nextNeighbor layout");
}
namespace {
// Struct_1411b0ed0_prevNeighbor: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411b0ed0_prevNeighbor {
    unsigned char _pad_0[0x40];
    unsigned long long segment;           // 40  src: GUESS (medium)
    unsigned long long unitCount;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0ed0_prevNeighbor) == 0x50, "Struct_1411b0ed0_prevNeighbor layout");
}
namespace {
// Struct_1411b0ed0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b0ed0_link {
    unsigned char _pad_0[0x30];
    void* freeBlock;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b0ed0_link) == 0x38, "Struct_1411b0ed0_link layout");
}
extern "C" uint64_t FindBestFitFreeBlock(uint64_t* rootPtr, uint64_t key);  // 1411b0cb0
extern "C" uint64_t* GHeapAllocLite_Free(Struct_1411b1190* block /* src: GUESS (low) */, uint64_t region /* src: GUESS (low) */, uint64_t* range /* src: GUESS (low) */, uint64_t size /* src: GUESS (low) */, uint64_t align /* src: GUESS (low) */);  // 1411b0ed0
extern "C" void GHeapAllocLite_splitNode(void* self, Struct_1411b1340* first /* src: GUESS (low) */, char* last /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);  // 1411b18a0
// Opaque_1411b16a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b16a0_target;
extern "C" long long GHeapAllocLite_TraverseSceneGraph(Struct_1411b16a0* ctx /* src: GUESS (low) */, void* node /* src: GUESS (medium) */, void* state /* src: GUESS (medium) */, long long visitor, int flags /* src: GUESS (low) */);  // 1411b1a00
namespace {
// Struct_1411b16f0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b16f0_found {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1411b16f0_found) == 0x10, "Struct_1411b16f0_found layout");
}
namespace {
// Struct_1411b0950_unk20_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411b0950_unk20_el {
    unsigned char unk00[0x8];  // 00
};
}
namespace {
// Struct_1411b18a0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b18a0_link {
    unsigned char _pad_0[0x30];
    void* next;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b18a0_link) == 0x38, "Struct_1411b18a0_link layout");
}
namespace {
struct Struct_1411b1a00_node;
}
namespace {
// Struct_1411b1a00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1a00_node {
    unsigned char _pad_0[0x8];
    Struct_1411b1a00_node* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* firstChild;                        // 18  src: GUESS (medium)
    Struct_1411b1a00_node* nextSibling;       // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    void* unk40;                        // 40
    unsigned long long mask;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1a00_node) == 0x50, "Struct_1411b1a00_node layout");
}
namespace {
// Struct_1411b1a00_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b1a00_state {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1411b1a00_state) == 0x40, "Struct_1411b1a00_state layout");
}
namespace {
// Struct_1411b1a00_cur_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411b1a00_cur::unk40; class not known)
struct Struct_1411b1a00_cur_unk40 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1411b1a00_cur_unk40) == 0x30, "Struct_1411b1a00_cur_unk40 layout");
}
namespace {
// Struct_1411b1a00_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b1a00_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* firstChild;                        // 18  src: GUESS (medium)
    void* nextSibling;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_1411b1a00_cur_unk40* unk40;  // 40
    unsigned long long mask;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1a00_cur) == 0x50, "Struct_1411b1a00_cur layout");
}
namespace {
struct Struct_1411b1ab0_chainNode;
}
namespace {
// Struct_1411b1ab0_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1ab0_chainNode {
    unsigned char _pad_0[0x8];
    Struct_1411b1ab0_chainNode* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_1411b1ab0_chainNode* leftChild;  // 18  src: GUESS (low)
    Struct_1411b1ab0_chainNode* rightChild;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x20];
    unsigned long long unitCount;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0xFAF];
    unsigned char unkFFF[0x1];  // FFF  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b1ab0_chainNode) == 0x1000, "Struct_1411b1ab0_chainNode layout");
}
extern "C" unsigned long long GHeapAllocLite_visitUnusedInTree(u64* shift_base /* src: GUESS (low) */, Struct_1411b1ab0_chainNode* node /* src: GUESS (medium) */, void* visitor /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */);

// sub_1411b1060  name: GHeapAllocLite::InitSegment  // src: SCALEFORM_SDK (called from a matched function 0.758; declared void GHeapAllocLite::InitSegment(GHeapTreeSeg *))
unsigned long long* GHeapAllocLite::InitSegment(GHeapTreeSeg* node /* src: GUESS (medium) */) {
    SKD_FN(1411b1060);
    PatriciaTreeNode* newNode = (PatriciaTreeNode*)node->Buffer;  // src: GUESS (medium)
    unsigned long long keyBits = node->Size >> this->MinShift;  // src: GUESS (medium)
    PatriciaTreeNode* slot = 0;  // src: GUESS (low)
    newNode->segment = (unsigned long long)node;
    newNode->blockSize = keyBits;
    InsertFreeBlockIntoRadixTree(&this->SizeTree, newNode);
    unsigned long long* headSlot = &this->AddrTree;  // src: GUESS (medium)
    newNode->addrRightChild = 0;
    newNode->addrLeftChild = 0;
    newNode->addrParent = 0;
    unsigned long long* current = (unsigned long long*)this->AddrTree;  // src: GUESS (medium)
    if (current) {
        unsigned long long probe = (unsigned long long)newNode;  // src: GUESS (low)
        if (current != (unsigned long long*)newNode) {
            // walk down the this, consuming one key bit per level
            for (;;) {
                unsigned long long prevProbe = probe;  // src: GUESS (low)
                probe *= 2;
                slot = (PatriciaTreeNode*)&current[prevProbe >> 0x3F];
                unsigned long long* child = (unsigned long long*)slot->addrLeftChild;  // src: GUESS (medium)
                if (!child)
                    break;
                current = child;
                if (child == (unsigned long long*)newNode)
                    goto done;
            }
            slot->addrLeftChild = (unsigned long long)newNode;
            newNode->addrParent = (unsigned long long)current;
        }
    } else {
        *headSlot = (unsigned long long)newNode;
        newNode->addrParent = (unsigned long long)headSlot;
    }
done:
    this->FreeBlocks += keyBits;  // running total kept in this[5]
    return current;  // src: GUESS (low)
}

// sub_1411b1300  name: GHeapAllocLite::ReleaseSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875, 1 matched callees agree; declared void GHeapAllocLite::ReleaseSegment(GHeapTreeSeg *))
// sub_1411b1300: adjusts counter at a1+0x28 by *(a2+0x20)->+0x48, calls sub_1411b1470, tail-calls sub_1411b1340.
void GHeapAllocLite::ReleaseSegment(Struct_1411a4f30* owner /* src: GUESS (medium) */, void* arg3__p, void* arg4__p) {
    SKD_FN(1411b1300);
    Opaque_1411b1300_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1411b1300_arg3*)arg3__p;
    Opaque_1411b1300_arg4* arg4 /* src: GUESS (low) */ = (Opaque_1411b1300_arg4*)arg4__p;
    GHeapDualTNode* inner = (GHeapDualTNode*)owner->segmentAddress;  // src: GUESS (medium)
    // counter at +0x28 is reduced by the inner object's +0x48 value
    *(long long*)&this->FreeBlocks -= (long long)inner->Size;
    GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(&this->SizeTree, inner, arg3, arg4);
    GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(&this->AddrTree, inner);
}

// sub_1411b1550  name: GHeapAllocLite::TrimAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.663, 1 matched callees agree; declared bool GHeapAllocLite::TrimAt(GHeapTreeSeg *,unsigned char *))
// sub_1411b1550: range-split/insert into size-ordered tree; returns 1 on success, 0 if range check fails
char GHeapAllocLite::TrimAt(Struct_1411b0af0* ownerId /* src: GUESS (medium) */, void* addr__p) {
    SKD_FN(1411b1550);
    Struct_1411b1550_addr* addr /* src: GUESS (medium) */ = (Struct_1411b1550_addr*)addr__p;  // src: GUESS (confidence: low) (read off the code: ownerId -> Struct_1411b0af0)
    Struct_1411b1550* rootSlot = (Struct_1411b1550*)&this->AddrTree;  // src: GUESS (medium) this root pointer slot
    BSFreeBlockTreeNode* found = GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_FindLeEq((unsigned long long*)rootSlot, (unsigned long long)addr);  // src: GUESS (medium)
    BSFreeBlockTreeNode* node = found;  // src: GUESS (medium) block being split/inserted
    // Reject if no block was found, the owner does not match, or addr lies outside the block.
    if (!found || (unsigned long long)found->blockData != (unsigned long long)ownerId || (unsigned long long)addr < (unsigned long long)found ||
        (unsigned long long)addr >= (unsigned long long)found + (found->blockEnd << this->MinShift))
        return 0;
    this->FreeBlocks -= found->blockEnd;
    ((void (*)(void* a, void* b))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)(&this->SizeTree, found);
    ((void (*)(unsigned long long* a1, unsigned long long* a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)((unsigned long long*)rootSlot, (unsigned long long*)node);
    unsigned long long remaining = (unsigned long long)node + (node->blockEnd << this->MinShift) - (unsigned long long)addr;  // src: GUESS (low)
    if ((unsigned long long)node < (unsigned long long)addr) {
        node->blockData = ownerId;
        long long newSize = (long long)((unsigned long long)addr - (unsigned long long)node) >> (char)this->MinShift;  // src: GUESS (low)
        node->blockEnd = newSize;
        ((void (*)(void* a, void* b))InsertFreeBlockIntoRadixTree)(&this->SizeTree, node);
        node->rightChild = 0;
        node->leftChild = 0;
        node->blockKey = 0;
        unsigned long long* cur = (unsigned long long*)rootSlot->unk00;  // src: GUESS (medium) this walk cursor
        if (cur) {
            unsigned long long key = (unsigned long long)node;  // src: GUESS (low) shifted walk key
            if (cur != (unsigned long long*)node) {
                PatriciaTreeNode* parentSlot;  // src: GUESS (low)
                unsigned long long* next;  // src: GUESS (low)
                while (1) {
                    unsigned long long prevKey = key;  // src: GUESS (low)
                    key *= 2;
                    parentSlot = (PatriciaTreeNode*)(cur + (prevKey >> 0x3F));
                    next = (unsigned long long*)parentSlot->addrLeftChild;
                    if (!next)
                        break;
                    cur = next;
                    if (next == (unsigned long long*)node)
                        goto LABEL_13;
                }
                parentSlot->addrLeftChild = (unsigned long long)node;
                node->blockKey = (unsigned long long)cur;
            }
        } else {
            rootSlot->unk00 = (unsigned long long)node;
            node->blockKey = (unsigned long long)rootSlot;
        }
    LABEL_13:
        this->FreeBlocks += (unsigned long long)newSize;
        addr->ownerId = (unsigned long long)ownerId;
        addr->blockSize = remaining >> this->MinShift;
    }
    ownerId = ownerId;  // self-assignment kept from original; generates no code
    ownerId->size -= remaining;
    return 1;
}

// sub_1411b1840  name: GHeapAllocLite::pullBest  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.962, 1 matched callees agree; declared GHeapDualTNode * GHeapAllocLite::pullBest(unsigned __int64))
// Lookup, unlink from both trees, then keep the running total in sync with the removed node's size.
long long GHeapAllocLite::pullBest(unsigned long long key /* src: GUESS (low) */) {
    SKD_FN(1411b1840);
    Struct_1411b1840_lookupResult* lookupResult = (Struct_1411b1840_lookupResult*)GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(&this->SizeTree, key);  // src: GUESS (medium) lookup result
    if (lookupResult) {
        long long* removedNode = (long long*)lookupResult->removedNode;  // src: GUESS (medium) node taken from lookup result
        ((void (*)(void* self, void* node))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)(&this->SizeTree, removedNode);
        if (removedNode) {
            ((void (*)(void* self, void* node))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)(&this->AddrTree, removedNode);
            *(long long*)&this->FreeBlocks -= removedNode[9];  // keep running total in sync with the removed node's size
        }
        return (long long)removedNode;
    }
    return (long long)lookupResult;  // src: GUESS (low)
}

// sub_1411b0af0  name: GHeapAllocLite::Extend  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.646, 1 matched callees agree; declared void GHeapAllocLite::Extend(GHeapTreeSeg *,unsigned __int64))
// sub_1411b0af0: splice a block into the offset-keyed tree at a1+0x20 (fast-path merge or fresh insert), then update a2's size.
BSFreeBlockTreeNode* GHeapAllocLite::Extend(Struct_1411b0af0* block /* src: GUESS (medium) */, size_t bytesIn /* src: GUESS (low) */) {
    SKD_FN(1411b0af0);
    GHeapAllocLite* treeOwner /* src: GUESS (medium) */ = this;
    GHeapAllocLite* tree = treeOwner;  // src: GUESS (medium)
    BSFreeBlockTreeNode* root = (BSFreeBlockTreeNode*)((unsigned long long*)tree + 4);  // src: GUESS (medium)
    BSFreeBlockTreeNode* blockEnd = (BSFreeBlockTreeNode*)(block->size + block->baseAddress);  // src: GUESS (medium)
    BSFreeBlockTreeNode* found = GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_FindLeEq((unsigned long long*)root, (unsigned long long)((char*)blockEnd - 1));  // src: GUESS (medium)
    BSFreeBlockTreeNode* result;  // src: GUESS (medium)
    if (found && (char*)found->blockData == (char*)block && (unsigned long long*)((char*)found + (found->blockEnd << tree->MinShift)) == (unsigned long long*)blockEnd) {
        // Fast path: the neighbouring free node is contiguous, so grow it in place.
        unsigned long long oldSize = found->blockEnd;  // src: GUESS (medium)
        tree->FreeBlocks -= oldSize;
        ((void (*)(void* a, void* b))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)((unsigned long long*)tree + 3, found);
        ((void (*)(void* tree, void* node))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)(root, found);
        unsigned long long newSize = found->blockEnd + (bytesIn >> tree->MinShift);  // src: GUESS (medium)
        found->blockEnd = newSize;
        found->blockData = block;
        ((void (*)(void* a, void* node))InsertFreeBlockIntoRadixTree)((unsigned long long*)tree + 3, found);
        result = nullptr;
        found->rightChild = 0;
        found->leftChild = 0;
        found->blockKey = 0;
        unsigned long long* cur = (unsigned long long*)root->rootNode;  // src: GUESS (medium)
        if (cur) {
            unsigned long long key = (unsigned long long)found;  // src: GUESS (low)
            if (cur != (unsigned long long*)found) {
                Struct_1411b0af0_slot* slot;  // src: GUESS (low)
                for (;;) {
                    unsigned long long prevKey = key;  // src: GUESS (low)
                    key *= 2;
                    slot = (Struct_1411b0af0_slot*)&cur[prevKey >> 0x3F];
                    result = (BSFreeBlockTreeNode*)slot->blockEnd;
                    if (!result)
                        break;
                    cur = (unsigned long long*)slot->blockEnd;
                    if (result == found) {
                        tree->FreeBlocks += newSize;
                        goto LABEL_20;
                    }
                }
                slot->blockEnd = (unsigned long long)found;
                found->blockKey = (unsigned long long)cur;
            }
            tree->FreeBlocks += newSize;
        } else {
            root->rootNode = (unsigned long long)found;
            found->blockKey = (unsigned long long)root;
            tree->FreeBlocks += newSize;
        }
    } else {
        // Slow path: no contiguous neighbour, so insert the block as a fresh node.
        unsigned long long shiftedSize = bytesIn >> tree->MinShift;  // src: GUESS (medium)
        blockEnd->blockEnd = shiftedSize;
        blockEnd->blockData = block;
        ((void (*)(void* a, void* node))InsertFreeBlockIntoRadixTree)((unsigned long long*)tree + 3, blockEnd);
        result = nullptr;
        blockEnd->rightChild = 0;
        blockEnd->leftChild = 0;
        blockEnd->blockKey = 0;
        unsigned long long* cur2 = (unsigned long long*)root->rootNode;  // src: GUESS (medium)
        if (cur2) {
            unsigned long long key2 = (unsigned long long)blockEnd;  // src: GUESS (low)
            if (cur2 != (unsigned long long*)blockEnd) {
                Struct_1411b0af0_slot* slot2;  // src: GUESS (low)
                for (;;) {
                    unsigned long long prevKey2 = key2;  // src: GUESS (low)
                    key2 *= 2;
                    slot2 = (Struct_1411b0af0_slot*)&cur2[prevKey2 >> 0x3F];
                    result = (BSFreeBlockTreeNode*)slot2->blockEnd;
                    if (!result)
                        break;
                    cur2 = (unsigned long long*)slot2->blockEnd;
                    if (result == blockEnd)
                        goto LABEL_19;
                }
                slot2->blockEnd = (unsigned long long)blockEnd;
                blockEnd->blockKey = (unsigned long long)cur2;
            }
        } else {
            root->rootNode = (unsigned long long)blockEnd;
            blockEnd->blockKey = (unsigned long long)root;
        }
    LABEL_19:
        tree->FreeBlocks += shiftedSize;
    }
LABEL_20:
    block->size += bytesIn;
    return result;
}

// sub_1411b0ed0  name: GHeapAllocLite::Free  // src: SCALEFORM_SDK (called from a matched function 0.729, 2 matched callees agree; declared void GHeapAllocLite::Free(GHeapTreeSeg *,void *,unsigned __int64,unsigned __int64))
uint64_t* GHeapAllocLite::Free(uint64_t key /* src: GUESS (low) */, BSFreeBlockTreeNode* freeBlock /* src: GUESS (medium) */, u64 requestSize /* src: GUESS (low) */, u64 alignArg /* src: GUESS (low) */) {
    SKD_FN(1411b0ed0);
    Struct_1411b1190* pool /* src: GUESS (medium) */ = (Struct_1411b1190*)this;
    uint64_t alignment = alignArg;  // src: GUESS (low)
    BSFreeBlockTreeNode* poolTree = (BSFreeBlockTreeNode*)&((Struct_1411b1190*)((uint64_t*)pool))->unk20;  // src: GUESS (medium)
    uint64_t minBlock = pool->minBlockSize;  // src: GUESS (medium)
    uint64_t span;  // src: GUESS (medium)
    uint64_t prevNeighbor, nextNeighbor;  // src: GUESS (medium)
    Struct_1411b0ed0_nextCandidate* nextCandidate;  // src: GUESS (medium)
    uint64_t total;  // src: GUESS (medium)
    u64 prevSize;  // src: GUESS (medium)
    u64 nextSize;  // src: GUESS (medium)
    uint64_t root;  // src: GUESS (low)
    uint64_t bit;  // src: GUESS (low)
    uint64_t bitPrev;  // src: GUESS (low)
    Struct_1411b0ed0_link* link;  // src: GUESS (low)
    uint64_t* result;  // src: GUESS (low)
    if (requestSize < minBlock) requestSize = minBlock;
    if (alignArg < minBlock) alignment = minBlock;
    span = ~(alignment - 1) & (alignment + requestSize - 1);
    prevNeighbor = ((uint64_t (*)(uint64_t* a1, uint64_t a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_FindLeEq)((uint64_t*)poolTree, (uint64_t)freeBlock);
    nextNeighbor = FindBestFitFreeBlock((uint64_t*)poolTree, (uint64_t)freeBlock + span);
    nextCandidate = (Struct_1411b0ed0_nextCandidate*)nextNeighbor;
    if (!prevNeighbor || ((Struct_1411b0ed0_prevNeighbor*)prevNeighbor)->segment != key || (uint64_t)((char*)prevNeighbor + (((Struct_1411b0ed0_prevNeighbor*)prevNeighbor)->unitCount << pool->unitShift)) != (uint64_t)freeBlock)
        prevNeighbor = 0;
    if (!nextNeighbor || ((Struct_1411b0ed0_nextNeighbor*)nextNeighbor)->segment != key || nextNeighbor != (uint64_t)((char*)freeBlock + span))
        nextCandidate = 0;
    total = span >> pool->unitShift;
    freeBlock->blockEnd = total;
    *(uint64_t*)&freeBlock->blockData = key;
    if (prevNeighbor) {
        prevSize = ((Struct_1411b0ed0_prevNeighbor*)prevNeighbor)->unitCount;
        pool->freeUnits -= prevSize;
        total += prevSize;
        freeBlock = (BSFreeBlockTreeNode*)prevNeighbor;
        ((void (*)(uint64_t* a1, uint64_t* a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)((uint64_t*)pool + 3, (uint64_t*)prevNeighbor);
        ((void (*)(uint64_t* a1, uint64_t* a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)((uint64_t*)poolTree, (uint64_t*)prevNeighbor);
    }
    if (nextCandidate) {
        nextSize = nextCandidate->nextSize;
        pool->freeUnits -= nextSize;
        total += nextSize;
        ((void (*)(uint64_t* a1, uint64_t* a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)((uint64_t*)pool + 3, (uint64_t*)nextCandidate);
        ((void (*)(uint64_t* a1, uint64_t* a2))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)((uint64_t*)poolTree, (uint64_t*)nextCandidate);
    }
    freeBlock->blockEnd = total;
    *(uint64_t*)&freeBlock->blockData = key;
    ((uint64_t (*)(uint64_t* a1, uint64_t* a2))InsertFreeBlockIntoRadixTree)((uint64_t*)pool + 3, (uint64_t*)freeBlock);
    result = 0;
    freeBlock->rightChild = 0;
    freeBlock->leftChild = 0;
    freeBlock->blockKey = 0;
    root = poolTree->rootNode;
    if (root) {
        bit = (uint64_t)freeBlock;
        if (root != (uint64_t)freeBlock) {
            // walk the tree by key bits until a free child slot is found
            for (;;) {
                bitPrev = bit;
                bit *= 2;
                link = (Struct_1411b0ed0_link*)&((Struct_BSFreeBlockTreeNode_unk00_el*)root)[(bitPrev >> 0x3F)];
                result = (uint64_t*)link->freeBlock;
                if (!result)
                    break;
                root = (uint64_t)result;
                if (result == (uint64_t*)freeBlock)
                    goto done;
            }
            link->freeBlock = freeBlock;
            freeBlock->blockKey = root;
        }
    } else {
        poolTree->rootNode = (uint64_t)freeBlock;
        freeBlock->blockKey = (uint64_t)poolTree;
    }
done:
    pool->freeUnits += total;
    return result;
}

// sub_1411b1190  name: GHeapAllocLite::ReallocInPlace  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672, 3 matched callees agree; declared GHeapAllocLite::ReallocResult GHeapAllocLite::ReallocInPlace(GHeapTreeSeg *,void *,unsigned __int64,unsigned __int64,unsigned __int64))
// Resize / adjust aligned block allocation range
int GHeapAllocLite::ReallocInPlace(Struct_1411b0af0* region /* src: GUESS (low) */, uint64_t base /* src: GUESS (low) */, u64 oldStart /* src: GUESS (low) */, u64 oldEnd /* src: GUESS (low) */, u64 alignArg /* src: GUESS (medium) */) {
    SKD_FN(1411b1190);
    Struct_1411b1190* block /* src: GUESS (medium) */ = (Struct_1411b1190*)this;
    // Honour the block's own minimum alignment
    uint64_t align = alignArg;  // src: GUESS (medium)
    if (align < block->minBlockSize)
        align = block->minBlockSize;

    u64 mask = ~(align - 1);
    uint64_t newStart = (oldStart - 1 + align) & mask;  // src: GUESS (medium)
    uint64_t newEnd = (oldEnd - 1 + align) & mask;  // src: GUESS (medium)

    if (newEnd == newStart)
        return 0;

    if (newEnd > newStart) {
        // Growing: try to absorb the free block that starts right after us
        uint64_t nextStart = base + newStart;  // src: GUESS (medium)
        Struct_1411b1340* neighbor = ((Struct_1411b1340 * (*)(unsigned long long* tree /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */)) FindBestFitFreeBlock)((uint64_t*)block + 4, nextStart);  // src: GUESS (medium)
        if (neighbor && neighbor->unk40 == ((uint64_t)region) && ((unsigned long long)neighbor) == nextStart) {
            uint64_t neighborSize = neighbor->unitCount;  // src: GUESS (low)
            uint64_t neighborEnd = ((unsigned long long)neighbor) + (neighborSize << (uint8_t)block->unitShift);  // src: GUESS (low)
            if (base + newEnd <= neighborEnd) {
                block->freeUnits -= neighborSize;
                ((void (*)(void** link /* src: GUESS (low) */, void** node /* src: GUESS (low) */))GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove)((void**)((uint64_t*)block + 3), (void**)neighbor);
                ((void (*)(unsigned long long* head /* src: GUESS (low) */, unsigned long long* node /* src: GUESS (low) */))GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove)((uint64_t*)block + 4, (unsigned long long*)neighbor);
                GHeapAllocLite_splitNode(block, neighbor, (char*)neighbor, newEnd - newStart);
                return 0;
            }
            if (neighborEnd == region->size + region->baseAddress)
                return 3;
        }
        if (nextStart == region->size + region->baseAddress)
            return 3;
        return 2;
    } else {
        // Shrinking: release the tail and report whether it reaches the region end
        BSFreeBlockTreeNode* chunk = (BSFreeBlockTreeNode*)(base + newEnd);  // src: GUESS (medium)
        GHeapAllocLite_Free(block, (uint64_t)region, (uint64_t*)chunk, newStart - newEnd, align);
        uint64_t end = base + newEnd + (chunk->blockEnd << (uint8_t)block->unitShift);  // src: GUESS (low)
        return end == region->size + region->baseAddress;
    }
}

// sub_1411b16a0  name: GHeapAllocLite::VisitMem  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.844; declared void GHeapAllocLite::VisitMem(GHeapMemVisitor *,GHeapMemVisitor::Category)const)
// sub_1411b16a0: builds a local 9-qword record (fields [2],[3],[4..7] set), then forwards to sub_1411b1a00 with a3 as 5th stack arg.
long long GHeapAllocLite::VisitMem(long long memVisitor /* src: GUESS (low) */, int category /* src: GUESS (low) */) {
    SKD_FN(1411b16a0);
    Struct_1411b16a0* self /* src: GUESS (medium) */ = (Struct_1411b16a0*)this;
    long long record[9];  // src: GUESS (medium) local record passed to sub_1411b1a00
    record[2] = 0;
    Opaque_1411b16a0_target* target = (Opaque_1411b16a0_target*)self->unk18;  // src: GUESS (low) pointer read from self+0x18
    memset(&record[4], 0, 0x20);  // zero record[4..7]
    record[3] = 0x10;
    return GHeapAllocLite_TraverseSceneGraph(self, target, record, memVisitor, category);
}

// sub_1411b18a0  name: GHeapAllocLite::splitNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.663; declared void GHeapAllocLite::splitNode(GHeapDualTNode *,unsigned char *,unsigned __int64))
// Links up to two range nodes (node and boundary+length) into the tree at self+0x18 and updates the accumulator at self+0x28.
void GHeapAllocLite::splitNode(Struct_1411b1340* node /* src: GUESS (medium) */, Struct_1411b1340* boundary /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */) {
    SKD_FN(1411b18a0);
    Struct_1411b0950* self = (Struct_1411b0950*)this;
    unsigned long long nodeScale = node->unitCount;  // src: GUESS (low)
    unsigned long long shift = self->unitShift;  // src: GUESS (medium)
    unsigned long long nodeExtra = node->unk40;  // src: GUESS (low)
    unsigned long long tailSpan = (unsigned long long)(((char*)node) + ((nodeScale << shift) - (uintptr_t)boundary - length));  // src: GUESS (low)
    unsigned long long headSpan = (uintptr_t)boundary - (uintptr_t)node;  // src: GUESS (medium)
    // Left piece: [node, boundary)
    if (headSpan) {
        u64 headUnits = headSpan >> shift;  // src: GUESS (medium)
        char* cur;  // src: GUESS (low)
        char** rootSlot;  // src: GUESS (medium)
        uintptr_t key;  // src: GUESS (low)
        uintptr_t bit;  // src: GUESS (low)
        Struct_1411b18a0_link* link;  // src: GUESS (low)
        char* next;  // src: GUESS (low)
        node->unitCount = headUnits;
        InsertFreeBlockIntoRadixTree(&self->unk18[0], (PatriciaTreeNode*)node);
        node->unk38 = nullptr;
        rootSlot = (char**)&self->addressTree;
        node->unk30 = nullptr;
        node->unk28 = nullptr;
        cur = (char*)self->addressTree;
        if (cur) {
            key = (uintptr_t)node;
            if (cur != (char*)node) {
                while (1) {
                    bit = key;
                    key *= 2;
                    link = (Struct_1411b18a0_link*)&((Struct_1411b0950_unk20_el*)cur)[(bit >> 0x3F)];
                    next = (char*)link->next;
                    if (!next)
                        break;
                    cur = (char*)link->next;
                    if (next == (char*)node)
                        goto LABEL_9;
                }
                link->next = node;
                node->unk28 = cur;
            }
        } else {
            *rootSlot = (char*)node;
            node->unk28 = rootSlot;
        }
    LABEL_9:
        self->freeUnits += headUnits;
    }
    // Right piece: starts at boundary + length, reuses the node's extra field
    if (tailSpan) {
        PatriciaTreeNode* tail = (PatriciaTreeNode*)((char*)boundary + length);  // src: GUESS (medium)
        u64 tailUnits = tailSpan >> shift;  // src: GUESS (medium)
        char** rootSlot2;  // src: GUESS (medium)
        char* cur2;  // src: GUESS (low)
        uintptr_t key2;  // src: GUESS (low)
        uintptr_t bit2;  // src: GUESS (low)
        Struct_1411b18a0_link* link2;  // src: GUESS (low)
        char* next2;  // src: GUESS (low)
        tail->blockSize = tailUnits;
        tail->segment = nodeExtra;
        InsertFreeBlockIntoRadixTree(&self->unk18[0], tail);
        tail->addrRightChild = 0;
        rootSlot2 = (char**)&self->addressTree;
        tail->addrLeftChild = 0;
        *(void**)&tail->addrParent = 0;
        cur2 = (char*)self->addressTree;
        if (cur2) {
            key2 = (uintptr_t)tail;
            if (cur2 != (char*)tail) {
                while (1) {
                    bit2 = key2;
                    key2 *= 2;
                    link2 = (Struct_1411b18a0_link*)&((Struct_1411b0950_unk20_el*)cur2)[(bit2 >> 0x3F)];
                    next2 = (char*)link2->next;
                    if (!next2)
                        break;
                    cur2 = (char*)link2->next;
                    if (next2 == (char*)tail)
                        goto LABEL_18;
                }
                link2->next = tail;
                *(void**)&tail->addrParent = cur2;
            }
        } else {
            *rootSlot2 = (char*)tail;
            *(void**)&tail->addrParent = rootSlot2;
        }
    LABEL_18:
        self->freeUnits += tailUnits;
    }
}

// sub_1411b1a00  name: GHeapAllocLite::TraverseSceneGraph  // src: GUESS (confidence: medium) (recursive child/sibling walk dispatching visitor vfunc slot 1 per node)
// sub_1411b1a00: recursive walk over child/sibling graph, dispatching vfunc[1] of a4 per node with shifted mask.
long long GHeapAllocLite::TraverseSceneGraph(void* node__p, void* state__p, void* visitor /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1411b1a00);
    Struct_1411b16a0* ctx /* src: GUESS (low) */ = (Struct_1411b16a0*)this;
    Struct_1411b1a00_node* node /* src: GUESS (low) */ = (Struct_1411b1a00_node*)node__p;
    Struct_1411b1a00_state* state /* src: GUESS (low) */ = (Struct_1411b1a00_state*)state__p;
    long long result;  // src: GUESS (low)
    if (node) {
        Struct_1411b1a00_cur* head = (Struct_1411b1a00_cur*)node;  // src: GUESS (medium)
        do {
            // Recurse into the first-child list before handling this level's siblings.
            GHeapAllocLite_TraverseSceneGraph(ctx, (Struct_1411b1a00_node*)(head->firstChild), state, (long long)visitor, flags);  // src: GUESS (low)
            Struct_1411b1a00_cur* cur = head;  // src: GUESS (medium)
            do {
                state->unk30 = cur->unk40->unk28;
                state->unk38 = cur->unk40->unk20;
                // Dispatch visitor vfunc slot 1 with the node's mask shifted by the value at ctx.
                result = (*(long long (**)(void*, void*, void*, unsigned long long, int))(*(char**)visitor + 8))(
                    visitor, state, cur,
                    cur->mask << ctx->unk00,
                    flags);
                cur = (Struct_1411b1a00_cur*)cur->next;
            } while (cur != head);
            head = (Struct_1411b1a00_cur*)head->nextSibling;
        } while (head);
    }
    return result;
}

// sub_1411b1ab0  name: GHeapAllocLite::visitUnusedInTree  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685; declared void GHeapAllocLite::visitUnusedInTree(GHeapDualTNode const *,GHeapSegVisitor *,unsigned int)const)
// Recursive walk over node tree; per page-aligned span, virtual call a3->vtbl[1](a4, 0, start, size).
unsigned long long GHeapAllocLite::visitUnusedInTree(void* node__p, void* visitor /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411b1ab0);
    u64* shift_base /* src: GUESS (low) */ = (u64*)this;
    Struct_1411b1ab0_chainNode* node /* src: GUESS (medium) */ = (Struct_1411b1ab0_chainNode*)node__p;
    unsigned long long visitResult = 0;  // src: GUESS (medium) last visitor return value
    if (node) {
        Struct_1411b1ab0_chainNode* chainNode = node;  // src: GUESS (low) walks the chain linked at +0x20
        do {
            GHeapAllocLite_visitUnusedInTree(shift_base, chainNode->leftChild, visitor, flags);  // src: GUESS (low) recurse into child at +0x18
            Struct_1411b1ab0_chainNode* ringNode = chainNode;  // src: GUESS (low) walks the ring linked at +0x08
            do {
                unsigned long long pageStart = ((unsigned long long)&ringNode->unkFFF) & 0xFFFFFFFFFFFFF000ULL;  // src: GUESS (medium) first page boundary at or after span
                visitResult = pageStart + 0x1000;
                unsigned long long pageEnd = ((unsigned long long)ringNode + (ringNode->unitCount << *shift_base)) & 0xFFFFFFFFFFFFF000ULL;  // src: GUESS (medium) page-aligned span end
                if (visitResult <= pageEnd) {
                    visitResult = (*(unsigned long long (**)(void*, unsigned int, unsigned long long, unsigned long long, unsigned long long))(*(char**)visitor + 8))(
                        visitor, flags, 0, pageStart, pageEnd - pageStart);
                }
                ringNode = ringNode->next;
            } while (ringNode != chainNode);
            chainNode = chainNode->rightChild;
        } while (chainNode);
    }
    return visitResult;  // src: GUESS (low)
}

// sub_1411b1b80  name: GHeapAllocLite::visitUnusedNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.792; declared void GHeapAllocLite::visitUnusedNode(GHeapDualTNode const *,GHeapSegVisitor *,unsigned int)const)
// Page-align a region and, if at least one page fits, forward (start,len) to obj vfunc +8.
unsigned long long GHeapAllocLite::visitUnusedNode(GHeapDualTNode* base /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411b1b80);
    u64* shiftSrc /* src: GUESS (low) */ = (u64*)this;
    unsigned long long start = ((unsigned long long)base + 0xfff) & ~0xfffULL;  // round up to page boundary
    unsigned long long end = ((unsigned long long)base + (base->Size << *shiftSrc)) & ~0xfffULL;  // src: GUESS (low)
    u64 nextPage = start + 0x1000;  // src: GUESS (medium)
    if (nextPage > end)
        return nextPage;  // src: GUESS (low)
    return (*(unsigned long long (**)(void*, unsigned int, unsigned long long, unsigned long long, unsigned long long))(*(char**)obj + 8))(obj, flags, 0, start, end - start);
}
