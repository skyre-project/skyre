// AStarSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AStarSearch.h
#include "types/AStarSearch.h"
#include "types/NavMeshSearchFitSphere.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404eb9c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eb9c0_this {
    unsigned char _pad_0[0x158];
    unsigned char unk158;  // 158
};
static_assert(sizeof(Struct_1404eb9c0_this) == 0x159, "Struct_1404eb9c0_this layout");
}
extern "C" char DAT_1418de5f0[];
extern "C" char DAT_1420b32e0[];
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

// sub_1404eb9c0  name: AStarSearch::AStarSearch  // src: GUESS (confidence: medium) (writes vtable and list head, zeroes 0xA0 search-state block, initializes fields and returns self)
// sub_1404eb9c0: AStarSearch<BSFastNavmeshTriLocation,void*,3> constructor (inits fields, memset 0xA0 at +0x78, sub_140ce0970 at +0x150)
AStarSearch* AStarSearch::Construct_1404eb9c0() {
    SKD_FN(1404eb9c0);
    try {
        // vtable pointer, then the this-referencing list head at +0x8/+0x10
        *(void**)this = AStarSearch_BSFastNavmeshTriLocation_void_Ptr_3_vftable;
        this->nodeHeap = 0;
        *(char**)&this->nodePageTailLink = (char*)&this->nodeHeap;
        this->currentNodePage = 0;
        this->freeNodePages = 0;
        this->nextNodeSlot = 0;
        this->oldestNodeSlot = 0;
        this->allocatedNodeCount = 0;
        *(unsigned long long*)&this->nodeMapCapacity = 0;
        this->nodeMapGood = 0;
        *(void**)&this->nodeMapSentinel = g_NavMeshSearchFitSphere_ctor_data;
        this->nodeMapEntries = 0;
        this->searchQueueMaxFitness = 0xBF800000u;
        // zero the 0xA0-byte search state block at +0x78
        crt_memset(&this->openNodeBuckets, 0, 0xA0u);  // src: GUESS (low)
        this->bestNodeSoFar = 0;
        this->lastSearchedNode = 0;
        this->startAStarNode = 0;
        this->connectedNodesCapacity = 0x80000000u;
        BSTArrayBase_ctor(&this->connectedNodesCount);  // src: GUESS (low)
        ((Struct_1404eb9c0_this*)this)->unk158 = 0;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
