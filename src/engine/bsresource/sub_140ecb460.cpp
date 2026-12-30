// name: BTree::InsertEntry  // src: GUESS (confidence: medium) (descends path entries, inserts into a non-full node, else spills to a sibling or splits)
// sub_140ecb460 -- B+tree insert: descend path entries, insert (key a3,a4,a5 -> child) into a non-full node, else try to spill into right/left sibling, else split (allocate new node via ed76d0) and push the separator up.
#include "types/Struct_140eca980.h"
#include "types/Struct_140eccb30.h"
#include "types/BTreeBlockNode.h"

namespace {
// Struct_140ecb460_pathEntries_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb460_pathEntries_h {
    unsigned char _pad_0[0x80];
    unsigned char slotIndices[0x8];  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140ecb460_pathEntries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ecb460_pathEntries_el {
    char* block;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140ecb460_unk04_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb460_unk04_el {
    unsigned int extension;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ecb460_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb460_unk08_el {
    unsigned int directoryHash;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ecb460_node_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb460_node_el {
    unsigned int fileHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140ecb460_node_el) == 0xC, "Struct_140ecb460_node_el layout");
}

namespace {
// Struct_140ecb460_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb460_node_2 {
    unsigned char _pad_0[0x4];
    unsigned char extensions[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char directories[0x250];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char children[0x8];          // 258  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb460_node_2) == 0x260, "Struct_140ecb460_node_2 layout");
}

namespace {
// Struct_140ecb460_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb460_node {
    unsigned char _pad_0[0x3FC];
    unsigned int count;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecb460_node) == 0x400, "Struct_140ecb460_node layout");
}

// Opaque_140ecb460_auxNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb460_auxNode;

// Opaque_140ecb460_leafNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb460_leafNode;

// Opaque_140ecb460_newNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb460_newNode;
extern "C" char BTree_AllocateNodeBlock(void*, void*, void*);  // 140ed76d0
extern "C" void BTree_SplitNode_cbc60(void*, void*, void*, unsigned int, void*);  // 140ecbc60
extern "C" void BSResource_BPlusTree_ShiftEntriesUp(void*, unsigned int, int);  // 140ecca80
extern "C" bool BTree_SplitNodeAndInsert(void*, void*, void*, void*, unsigned int, void*, unsigned int);  // 140ecce20
extern "C" bool BTree_RedistributeToLeftSibling(void*, void*, void*, void*, unsigned int, void*, unsigned int);  // 140eccb30
extern "C" void BTree_SplitNode_cbdb0(void*, void*, void*, void*, unsigned int);  // 140ecbdb0
extern "C" void BTree_AppendNode(BTreeBlockNode*, void*, void*);  // 140ecc1d0
namespace {
struct Key12 {
    unsigned long long a;
    unsigned b;
};
}
extern "C" bool sub_140ecb460(BTreeBlockNode* self, char* pathEntries /* src: GUESS (medium) */, Struct_140eca980* insertValue /* src: GUESS (low) */, void** insertAux /* src: GUESS (low) */, unsigned insertTag /* src: GUESS (low) */, unsigned level /* src: GUESS (medium) (current path depth) */) {
    Opaque_140ecb460_auxNode* auxNode = 0;  // src: GUESS (low) (second out-param of sub_140ed76d0)
    Opaque_140ecb460_leafNode* leafNode = 0;  // src: GUESS (medium) (node returned by sub_140ed76d0)
    if (!BTree_AllocateNodeBlock(self->data, &leafNode, &auxNode)) return false;
    Opaque_140ecb460_auxNode* carryChild = auxNode;  // src: GUESS (medium) (child pointer pushed up)
    Key12 sepKey;  // src: GUESS (medium) (separator key being inserted)
    sepKey.a = 0;
    sepKey.b = 0;
    unsigned nextLevel = level + 1;  // src: GUESS (low) (level index after this pass)
    bool pending = true;  // src: GUESS (medium) (insert still outstanding)
    BTree_SplitNode_cbc60(leafNode, insertValue, insertAux, insertTag, &sepKey);
    do {
        Struct_140ecb460_node* node = (Struct_140ecb460_node*)((Struct_140ecb460_pathEntries_el*)pathEntries)[(unsigned long long)level].block;  // src: GUESS (medium)
        unsigned slot = ((unsigned*)((Struct_140ecb460_pathEntries_h*)pathEntries)->slotIndices)[(unsigned long long)level];  // src: GUESS (medium) (insert position)
        unsigned count = node->count;  // src: GUESS (medium) (entry count, split at 0x32)
        unsigned nextLevelIdx = level;  // src: GUESS (low)
        if (count < 0x32) {
            // node has room: shift and insert directly
            BSResource_BPlusTree_ShiftEntriesUp(node, slot, count);
            ((Struct_140ecb460_node_el*)node)[(unsigned long long)slot].fileHash = sepKey.a;
            *(unsigned*)&((Struct_140ecb460_unk04_el*)(((Struct_140ecb460_node_2*)node)->extensions))[(unsigned long long)slot].extension = sepKey.a >> 32;
            *(unsigned*)&((Struct_140ecb460_unk08_el*)(((Struct_140ecb460_node_2*)node)->directories))[(unsigned long long)slot].directoryHash = sepKey.b;
            ((void**)(((Struct_140ecb460_node_2*)node)->children))[(unsigned long long)(slot + 1)] = carryChild;
            node->count = count + 1;
        L55d:
            pending = false;
        } else {
            if (level != 0) {
                // full node: try to spill into the left sibling
                Struct_140eccb30* leftSibling = (Struct_140eccb30*)((Struct_140ecb460_pathEntries_el*)pathEntries)[(unsigned long long)(level - 1)].block;  // src: GUESS (medium)
                int leftIdx = ((int*)((Struct_140ecb460_pathEntries_h*)pathEntries)->slotIndices)[(unsigned long long)(level - 1)];  // src: GUESS (medium)
                if (leftSibling->unk3FC < (unsigned)(leftIdx + 1) ||
                    !BTree_SplitNodeAndInsert(((void**)(&leftSibling->children))[(unsigned long long)(unsigned)(leftIdx + 1)], node, &sepKey, carryChild, slot, leftSibling, leftIdx)) {
                    if (!pending) goto L563;
                    if (leftIdx == 0 ||
                        !BTree_RedistributeToLeftSibling(((void**)(&leftSibling->children))[(unsigned long long)(unsigned)(leftIdx - 1)], node, &sepKey, carryChild, slot, leftSibling, leftIdx))
                        goto L639;
                }
                goto L55d;
            }
        L639:
            // no sibling took it: split into a new node and push separator up
            if (pending) {
                Opaque_140ecb460_newNode* newNode = 0;  // src: GUESS (medium)
                if (BTree_AllocateNodeBlock(self->data, &newNode, &auxNode)) {
                    BTree_SplitNode_cbdb0(newNode, node, &sepKey, carryChild, slot);
                    carryChild = auxNode;
                    nextLevelIdx = level - 1;
                    nextLevel = level;
                }
            }
        }
    L563:
        level = nextLevelIdx;
        if (nextLevel == 0) {
            if (!pending) return true;
            BTree_AppendNode(self, &sepKey, carryChild);
            return true;
        }
        if (!pending) return true;
    } while (true);
}
