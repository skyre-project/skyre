// name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::FindFlattenedBoneReferenceFromWorldPointer>  // src: LE_MAP (??$TraverseScenegraphAVObjects@VFindFlattenedBoneReferenceFromWorldPointer@?A0x1ac2180f@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVFindFlattenedBoneReferenceFromWorldPointer@?A0x1ac2180f@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f0a580: recursive child-walk over a node tree; records (node, index) into a2[2] on match.
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f0a580_search: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0a580_search {
    void* worldTransform;                        // 00  src: GUESS (medium)
    void* excludedNode;                        // 08  src: GUESS (medium)
    void* outBoneRef;                   // 10  // src: FO4_PDB (confidence: medium) (`anonymous-namespace'::FindFlattenedBoneReferenceFromWorldPointer::rOutBoneRef)
};
static_assert(sizeof(Struct_140f0a580_search) == 0x18, "Struct_140f0a580_search layout");
}

namespace {
// Struct_140f0a580_asNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f0a580_asNode {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f0a580_asNode) == 0x128, "Struct_140f0a580_asNode layout");
}
extern "C" int BSFlattenedBoneTree_GetIndexOfWorldTransform(void* a, void* b);  // 140f0a720
extern "C" int sub_140f0a580(NiObject* self, Struct_140f0a580_search* search);
extern "C" char DAT_14331d718[];

namespace {
struct Slot16 {
    void* p;
    int i;
    int pad;
};
}

// sub_140f0a580: recursive child-walk over a node tree; records (node, index) into search[2] on match.
extern "C" int sub_140f0a580(NiObject* self /* src: GUESS (medium) */, Struct_140f0a580_search* search /* src: GUESS (medium) */) {
    unsigned childIndex = 0;  // src: GUESS (medium) loop counter over children
    unsigned matched = 0;  // src: GUESS (medium) set to 1 when a match is recorded
    Slot16* outSlot;  // src: GUESS (medium) result slot from search[2]
    Slot16 hit;  // src: GUESS (medium) (node, index) pair to store
    int idx;  // src: GUESS (low) index returned by sub_140f0a720
    NiNode* asNode;  // src: GUESS (medium) node from vtable slot 3
    NiNode* asNodeCopy;  // src: GUESS (low) copy of asNode for child walk
    unsigned childCount;  // src: GUESS (medium) child count from asNode
    unsigned long long byteOffset;  // src: GUESS (medium) child array byte offset
    char* childArray;  // src: GUESS (medium) child pointer array
    int childResult;  // src: GUESS (medium) recursive call result

    if (!self)
        return 0;
    matched = 0;
    if (((void*)self) == search->excludedNode)
        return 0;
    if (search->worldTransform == (char*)self + 0x7c) {
        outSlot = (Slot16*)search->outBoneRef;
        hit.i = -1;
        goto LABEL_8;
    }
    if ((void*)self->GetRTTI() == (void*)BSFlattenedBoneTree_ms_RTTI) {
        idx = BSFlattenedBoneTree_GetIndexOfWorldTransform(self, search->worldTransform);
        if (idx >= 0) {
            hit.i = idx;
            outSlot = (Slot16*)search->outBoneRef;
            goto LABEL_8;
        }
    }
    goto LABEL_9;
LABEL_8:
    hit.p = self;
    matched = 1;
    *outSlot = hit;
LABEL_9:
    asNode = self->AsNode();
    asNodeCopy = asNode;
    if (!asNode)
        return matched;
    childCount = asNode->children.freeIdx;
    if (asNode->children.freeIdx) {
        byteOffset = 0;
        while (matched != 1) {
            childArray = (char*)asNodeCopy->children.data;
            childResult = sub_140f0a580((NiObject*)(*(void**)(childArray + byteOffset)), search);  // src: GUESS (low)
            ++childIndex;
            byteOffset += 8;
            matched = childResult;
            if (childIndex >= childCount)
                return childResult;  // src: GUESS (low)
        }
    }
    return matched;
}
