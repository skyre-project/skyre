// name: BSFlattenedBoneTree::FindNodeRecursive  // src: GUESS (confidence: low) (recursive node-name match over tree; folder and single named global only)
// sub_140ef5350 -- recursive resolver: a node equal to the key record's target (p1[2] == *p2) is stored with
// index -1; otherwise, when the node's vt[2]() list head is the sentinel DAT_14331d718, sub_140ef4a40 gives an
// index into the 0x80-stride table at p1+0x130 whose entry at +0x70 supplies the resolved node. Children are
// then folded recursively (early out on 1). Partial: transcribed from the decompiled control flow.
#include "types/NiNode.h"
#include "types/BSFlattenedBoneTree.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_BSFlattenedBoneTree_boneEntries_el.h"

// Opaque_140ef5350_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef5350_head;

namespace {
// Struct_140ef5350_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef5350_p2 {
    void* boneName;                        // 00  src: GUESS (medium)
    void* rootNode;                        // 08  src: GUESS (low)
    int index;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ef5350_p2) == 0x18, "Struct_140ef5350_p2 layout");
}
extern "C" char DAT_14331d718[];
extern "C" unsigned long long sub_140ef5350(NiNode* p1, Struct_140ef5350_p2* searchRecord);

extern "C" unsigned long long sub_140ef5350(NiNode* rootNode /* src: GUESS (low) */, Struct_140ef5350_p2* searchRecord /* src: GUESS (medium) */) {
    BSFlattenedBoneTree* const self = (BSFlattenedBoneTree*)rootNode;  // src: GUESS (medium) -- rootNode viewed as the tree
    u64 found = 0;  // src: GUESS (medium) -- 1 when this node matched or resolved
    if (rootNode == 0) return 0;
    NiNode* nodeBase = rootNode;  // src: GUESS (medium) -- same object as rootNode, viewed as bytes
    if ((void*)self->name.data == *(void**)searchRecord->boneName) {
        searchRecord->rootNode = rootNode;
        searchRecord->index = -1;
        found = 1;
    } else {
        Opaque_140ef5350_head* head = (Opaque_140ef5350_head*)self->GetRTTI();  // src: GUESS (medium) -- list head from vtable slot 2
        found = 0;
        int index = 0;  // src: GUESS (medium) -- table index from sub_140ef4a40
        if (head == (void*)BSFlattenedBoneTree_ms_RTTI) {
            index = self->GetBoneIndex((Struct_14069e080*)searchRecord->boneName);
            found = 0;
            if (index >= 0) {
                char* table = (char*)self->boneEntries;  // src: GUESS (medium) -- 0x80-stride entry table
                NiNode* resolved = (NiNode*)((Struct_BSFlattenedBoneTree_boneEntries_el*)table)[(long long)index].unk70;  // src: GUESS (medium) -- resolved node
                NiNode* target = rootNode;  // src: GUESS (medium) -- node stored into the key record
                if (resolved != 0) {
                    index = -1;
                    target = resolved;
                }
                searchRecord->rootNode = target;
                searchRecord->index = index;
                found = 1;
            }
        }
    }
    NiNode* node = self->AsNode();  // src: GUESS (medium) -- child list owner via vtable slot 3
    unsigned long long ret = found;  // src: GUESS (medium) -- running result passed back up
    if (node != 0) {
        unsigned short n = node->children.freeIdx;  // src: GUESS (medium) -- child count
        if (n != 0) {
            unsigned int i = 0;  // src: GUESS (medium) -- child loop index
            unsigned long long off = 0;  // src: GUESS (medium) -- byte offset into child array
            do {
                if ((unsigned int)ret == 1) return ret;
                NiNode* child = (NiNode*)*(void**)((char*)node->children.data + off);  // src: GUESS (medium) -- current child node
                ret = sub_140ef5350(child, searchRecord);
                off += 8;
                ++i;
            } while (i < n);
        }
    }
    return ret;
}
