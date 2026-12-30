// name: hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator>  // src: FO4_PDB (hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator>, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: UhkContainerHeapAllocator::FreeNodeList  // src: GUESS (confidence: medium) (loops over list head, unlinks 0x608/0x610 links, frees each 0x620 node via allocator vtable slot 2)

namespace {
struct Struct_1410eb860_nextAfterUnlink;
struct Struct_1410eb860_prevNode;
}

namespace {
// Struct_1410eb860_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb860_listHead {
    Struct_1410eb860_nextAfterUnlink* nextNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eb860_listHead) == 0x8, "Struct_1410eb860_listHead layout");
}

namespace {
// Struct_1410eb860_nextAfterUnlink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb860_nextAfterUnlink {
    unsigned char _pad_0[0x608];
    Struct_1410eb860_prevNode* prev;         // 608  src: GUESS (medium)
    Struct_1410eb860_nextAfterUnlink* next;  // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eb860_nextAfterUnlink) == 0x618, "Struct_1410eb860_nextAfterUnlink layout");
}

namespace {
// Struct_1410eb860_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb860_prevNode {
    unsigned char _pad_0[0x610];
    Struct_1410eb860_nextAfterUnlink* nextNode;  // 610  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eb860_prevNode) == 0x618, "Struct_1410eb860_prevNode layout");
}

namespace {
// Struct_1410eb860_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eb860_node {
    unsigned char _pad_0[0x608];
    void* prev;                       // 608  src: GUESS (medium)
    void* next;                       // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eb860_node) == 0x618, "Struct_1410eb860_node layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410eb860(Struct_1410eb860_listHead* listHead /* src: GUESS (medium) */) {
    while (listHead->nextNode) {
        Struct_1410eb860_node* node = (Struct_1410eb860_node*)listHead->nextNode;  // src: GUESS (medium)
        Struct_1410eb860_prevNode* prevNode = (Struct_1410eb860_prevNode*)node->prev;  // src: GUESS (medium)
        char* nextNode = (char*)node->next;  // src: GUESS (medium)
        if (prevNode)
            *(char**)&prevNode->nextNode = nextNode;
        else
            *(void**)&listHead->nextNode = nextNode;
        Struct_1410eb860_nextAfterUnlink* nextAfterUnlink = (Struct_1410eb860_nextAfterUnlink*)node->next;  // src: GUESS (medium)
        if (nextAfterUnlink)
            *(char**)&nextAfterUnlink->prev = (char*)node->prev;
        // Free the node through the allocator's vtable (slot 2).
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->blockFree)(hkContainerHeapAllocator_s_alloc, node, 0x620);
    }
}
