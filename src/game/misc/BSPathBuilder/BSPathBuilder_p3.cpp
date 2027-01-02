// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathBuilder.cpp.
#include "types/PathingRequest.h"
#include "types/IPathBuilderTracker.h"
#include "types/BSPathBuilder.h"
#include <intrin.h>
#include "types/BSPathingNode.h"
#include "skd_ints.h"
#include "types/Struct_141204a20.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MovementControllerAI;
extern "C" char DAT_141ac2978[];
extern "C" char DAT_141968518[];
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_141204a20_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141204a20_unk90_el {
    unsigned char pathingNode[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_141204a20_unk90_el) == 0x48, "Struct_141204a20_unk90_el layout");
}
namespace {
struct Rec {
    unsigned data[14];
    __forceinline Rec(unsigned* a2, long long a3);
    __forceinline ~Rec();
};

extern "C" void BSPathingSolution_ClearCurrentDetailedPath(void* self);  // 140502b10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int* BSPathingLocation_ctor_b6950(void* self, void* point, void* param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char BSVirtualPathingNode_SetLocation(void* self, const void* a2);  // 141203b50
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30
extern "C" long long IPathBuilderTracker_Message(void* self, long long fmt, ...);  // 141204450
extern "C" void BSTArray_RemoveRange_0a650(void* self, unsigned int idx, unsigned int count);  // 14120a650

__forceinline Rec::Rec(unsigned* a2, long long a3) {
    BSPathingLocation_ctor_b6950(data, a2, (void*)a3, 0);
}

__forceinline Rec::~Rec() {
    BSPathingLocation_dtor_b6ab0(data);
}

}

// sub_141204600  name: BSPathBuilder::~BSPathBuilder  // src: EXE (stores the vtables BSPathBuilder -> IPathBuilder into its object in this order (RTTI))
void** BSPathBuilder::Destruct() {
    SKD_FN(141204600);
    volatile long* refHolder = (volatile long*)this->solution;  // src: GUESS (medium) refcounted member at +0x10
    (*(void**)this) = BSPathBuilder_vftable;
    if (refHolder && _InterlockedExchangeAdd(refHolder, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)refHolder);
        operator_delete_sized((char*)refHolder, 0xb0);
    }
    PathingRequest* ownedObj = this->request;  // src: GUESS (medium) refcounted member at +0x8
    if (ownedObj && _InterlockedExchangeAdd((volatile long*)&ownedObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)ownedObj)->__vecDelDtor)(ownedObj, 1);
    (*(void**)this) = IPathBuilder_vftable;
    return (void**)IPathBuilder_vftable;
}

// sub_141204a20  name: BSPathBuilder::UpdatePathStartingAtVirtualNode  // src: GUESS (confidence: high) (logs "Update Path starting at virtual node", calls sibling BSPathBuilder::BuildDetailedPathForLoadedVirtualNodes and Buil)
// UpdatePathStartingAtVirtualNode
int BSPathBuilder::UpdatePathStartingAtVirtualNode(unsigned int startNodeIdx /* src: GUESS (medium) */, unsigned* outRec /* src: GUESS (low) */) {
    SKD_FN(141204a20);
    Struct_141204a20* pathData = (Struct_141204a20 *)this->solution;  // src: GUESS (medium)
    int totalNodes = pathData->virtualNodeCount;  // src: GUESS (medium)
    IPathBuilderTracker* logSink = (IPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (medium)
    IPathBuilderTracker_Message(logSink, (long long)"Update Path starting at virtual node %d (total node count %d)", startNodeIdx, totalNodes - 1);

    unsigned int outVirtIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    int outIdx = -1;  // src: GUESS (medium)
    if (!this->FindLoadedNodeIndices(startNodeIdx, &outVirtIdx, &outIdx)) {
        // no matching entry run: fall back to the path's current node list
        Struct_141204a20* pathNode = (Struct_141204a20 *)this->solution;  // src: GUESS (low)
        if (pathNode->pathNodeCount == 0)
            return 0;
        BSPathingSolution_ClearCurrentDetailedPath(pathNode);
        return 1;
    }

    Struct_141204a20* pathData2 = (Struct_141204a20 *)this->solution;  // src: GUESS (low)
    if (pathData2->pathNodeCount > 0) {
        int savedIdx = outIdx;  // src: GUESS (medium)
        if (pathData2->lastLoadedVirtualNodeIndex >= savedIdx)
            return 0;
        pathData2->firstLoadedVirtualNodeIndex = startNodeIdx;

        Struct_141204a20* pathData3 = (Struct_141204a20 *)this->solution;  // src: GUESS (low)
        // node storage is inline when the flag at +8 is negative, otherwise heap-allocated
        char* nodeBase = (char*)&pathData3->virtualNodes;  // src: GUESS (low)
        if (pathData3->virtualNodeCapacity >= 0)
            nodeBase = (char*)pathData3->virtualNodes;
        s64 nodeOffset = 0x38LL * startNodeIdx;  // src: GUESS (low)

        Rec rec(outRec, (long long)(nodeBase + nodeOffset));  // src: GUESS (low)

        Struct_141204a20* pathData4 = (Struct_141204a20 *)this->solution;  // src: GUESS (low)
        char* nodeArray;  // src: GUESS (low)
        if (pathData4->virtualNodeCapacity >= 0)
            nodeArray = (char*)pathData4->virtualNodes;
        else
            nodeArray = (char*)&pathData4->virtualNodes;
        BSVirtualPathingNode_SetLocation(nodeArray + nodeOffset, &rec);

        Struct_141204a20* pathData5 = (Struct_141204a20 *)this->solution;  // src: GUESS (low)
        int oldCount = pathData5->pathNodeCount;  // src: GUESS (medium)
        unsigned int lastIdx = oldCount - 1;  // src: GUESS (medium)
        BSTArray_RemoveRange_0a650(&pathData5->pathNodes, lastIdx, 1);

        *(int*)((char*)this->solution + 0x8C) = savedIdx;
        this->pathUpdate = 1;

        Struct_141204a20* pathData6;  // src: GUESS (low)
        if (!this->BuildDetailedPathForLoadedVirtualNodes() || (pathData6 = (Struct_141204a20 *)this->solution, (char)pathData6->isIncomplete != 0)) {
            return -1;
        }

        if (pathData6->pathNodeCount == 1) {
            BSPathingNode* firstNode = (BSPathingNode*)(pathData6->pathNodes);  // src: GUESS (medium)
            if (firstNode) {
                BSPathingNode_dtor(firstNode);
                pathData6->pathNodeCount = 0;
            }
        } else {
            // remove the entry at lastIdx and shift the tail down by one (0x48-byte elements)
            BSPathingNode_dtor(((Struct_141204a20_unk90_el*)pathData6->pathNodes)[lastIdx].pathingNode);
            BSTArrayBase_MoveItems(&pathData6->pathNodeCount, pathData6->pathNodes, lastIdx, oldCount, (int)pathData6->pathNodeCount - lastIdx - 1, 0x48);
            --pathData6->pathNodeCount;
        }
    } else {
        if (!this->BuildDetailedPath(startNodeIdx))
            return -1;
    }
    return 2;
}
