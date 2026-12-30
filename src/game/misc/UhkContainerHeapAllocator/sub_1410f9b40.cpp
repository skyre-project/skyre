// name: hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Triangle,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpConvexHullImpl::Triangle,32,hkContainerHeapAllocator>  // src: FO4_PDB (hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Triangle,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpConvexHullImpl::Triangle,32,hkContainerHeapAllocator>, confidence: high; stands at the same place in 2 paired functions; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1410f9b40_followingNode;
struct Struct_1410f9b40_prevNode;
}

namespace {
// Struct_1410f9b40_followingNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9b40_followingNode {
    unsigned char _pad_0[0x1008];
    Struct_1410f9b40_prevNode* unk1008;       // 1008
    Struct_1410f9b40_followingNode* unk1010;  // 1010
};
static_assert(sizeof(Struct_1410f9b40_followingNode) == 0x1018, "Struct_1410f9b40_followingNode layout");
}

namespace {
// Struct_1410f9b40_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9b40_listHead {
    Struct_1410f9b40_followingNode* unk00;  // 00
};
static_assert(sizeof(Struct_1410f9b40_listHead) == 0x8, "Struct_1410f9b40_listHead layout");
}

namespace {
// Struct_1410f9b40_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9b40_prevNode {
    unsigned char _pad_0[0x1010];
    Struct_1410f9b40_followingNode* nextNode;  // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f9b40_prevNode) == 0x1018, "Struct_1410f9b40_prevNode layout");
}

namespace {
// Struct_1410f9b40_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f9b40_listNode {
    unsigned char _pad_0[0x1008];
    void* unk1008;                      // 1008
    void* unk1010;                      // 1010
};
static_assert(sizeof(Struct_1410f9b40_listNode) == 0x1018, "Struct_1410f9b40_listNode layout");
}
extern "C" void* DAT_1420bce08;
extern "C" void sub_1410f9b40(Struct_1410f9b40_listHead* listHead /* src: GUESS (medium) */) {
    while (listHead->unk00) {
        Struct_1410f9b40_listNode* listNode = (Struct_1410f9b40_listNode*)listHead->unk00;  // src: GUESS (medium)
        Struct_1410f9b40_prevNode* prevNode = (Struct_1410f9b40_prevNode*)listNode->unk1008;  // src: GUESS (medium)
        char* nextNode = (char*)listNode->unk1010;  // src: GUESS (medium)
        // unlink node from the list: fix predecessor, or move the head
        if (prevNode)
            *(char**)&prevNode->nextNode = nextNode;
        else
            *(void**)&listHead->unk00 = nextNode;
        Struct_1410f9b40_followingNode* followingNode = (Struct_1410f9b40_followingNode*)listNode->unk1010;  // src: GUESS (medium)
        if (followingNode)
            *(char**)&followingNode->unk1008 = (char*)listNode->unk1008;
        // free the node through the allocator's vtable (size 0x1020)
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->blockFree(listNode, 0x1020);
    }
}
