// name: hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Triangle,hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpConvexHull::Vertex,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Triangle,32,hkContainerHeapAllocator> >::reset  // src: FO4_PDB (hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Triangle,hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpConvexHull::Vertex,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator> >, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.977), agrees with candidate rank 1)
// sub_141100aa0: drain intrusive list at *a1 (free nodes via global allocator vtbl+0x10), reset head fields, return 0.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
struct Struct_141100aa0_next;
struct Struct_141100aa0_prev;
}

namespace {
// Struct_141100aa0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141100aa0_next {
    unsigned char _pad_0[0x1008];
    Struct_141100aa0_prev* prev;     // 1008  src: GUESS (medium)
    Struct_141100aa0_next* next;     // 1010  src: GUESS (medium)
};
static_assert(sizeof(Struct_141100aa0_next) == 0x1018, "Struct_141100aa0_next layout");
}

namespace {
// Struct_141100aa0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141100aa0_prev {
    unsigned char _pad_0[0x1010];
    long long next;  // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_141100aa0_prev) == 0x1018, "Struct_141100aa0_prev layout");
}

namespace {
// Struct_141100aa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141100aa0_node {
    unsigned char _pad_0[0x1008];
    void* prev;                      // 1008  src: GUESS (low)
    void* next;                      // 1010  src: GUESS (medium)
};
static_assert(sizeof(Struct_141100aa0_node) == 0x1018, "Struct_141100aa0_node layout");
}

namespace {
// Struct_141100aa0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141100aa0_listHead {
    long long next;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141100aa0_listHead) == 0x18, "Struct_141100aa0_listHead layout");
}
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_141100aa0(Struct_141100aa0_listHead* listHead /* src: GUESS (high) */) {
    if (listHead->next) {
        do {
            Struct_141100aa0_node* node = (Struct_141100aa0_node*)listHead->next;  // src: GUESS (medium)
            Struct_141100aa0_prev* prev = (Struct_141100aa0_prev*)node->prev;  // src: GUESS (medium)
            __int64 next = (long long)node->next;  // src: GUESS (medium)
            // unlink node: update predecessor's next or the list head
            if (prev)
                prev->next = next;
            else
                listHead->next = next;
            Struct_141100aa0_next* nextNode = (Struct_141100aa0_next*)node->next;  // src: GUESS (medium)
            if (nextNode)
                *(long long*)&nextNode->prev = (long long)node->prev;
            // free node (0x1020 bytes) through the global allocator's vtbl slot 2
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(node, 0x1020);
        } while (listHead->next);
        listHead->unk08 = 0;
        listHead->unk10 = 0;
        return 0;
    } else {
        listHead->unk08 = 0;
        listHead->unk10 = 0;
        return 0;
    }
}
