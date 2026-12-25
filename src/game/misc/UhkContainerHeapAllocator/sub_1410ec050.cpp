// name: hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator> >::reset  // src: FO4_PDB (hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions:, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.959), agrees with candidate rank 1)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
struct Struct_1410ec050_next;
struct Struct_1410ec050_prev;
}

namespace {
// Struct_1410ec050_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ec050_next {
    unsigned char _pad_0[0x608];
    Struct_1410ec050_prev* unk608;      // 608
    Struct_1410ec050_next* unk610;      // 610
};
static_assert(sizeof(Struct_1410ec050_next) == 0x618, "Struct_1410ec050_next layout");
}

namespace {
// Struct_1410ec050_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ec050_prev {
    unsigned char _pad_0[0x610];
    Struct_1410ec050_next* unk610;  // 610
};
static_assert(sizeof(Struct_1410ec050_prev) == 0x618, "Struct_1410ec050_prev layout");
}

namespace {
// Struct_1410ec050_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ec050_node {
    unsigned char _pad_0[0x608];
    void* unk608;                       // 608
    void* unk610;                       // 610
};
static_assert(sizeof(Struct_1410ec050_node) == 0x618, "Struct_1410ec050_node layout");
}

namespace {
// Struct_1410ec050_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ec050_container {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410ec050_container) == 0x18, "Struct_1410ec050_container layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1410ec050(Struct_1410ec050_container* self /* src: GUESS (medium) */) {
    Struct_1410ec050_container* container = self;  // src: GUESS (medium)
    if (container->unk00) {
        do {
            Struct_1410ec050_node* node = (Struct_1410ec050_node*)container->unk00;  // src: GUESS (medium)
            Struct_1410ec050_prev* prev = (Struct_1410ec050_prev*)node->unk608;  // src: GUESS (medium)
            char* next = (char*)node->unk610;  // src: GUESS (medium)
            // unlink node from the list: fix predecessor, or the head if it was first
            if (prev)
                *(char**)&prev->unk610 = next;
            else
                container->unk00 = next;
            Struct_1410ec050_next* nextLink = (Struct_1410ec050_next*)node->unk610;  // src: GUESS (low)
            if (nextLink)
                *(char**)&nextLink->unk608 = (char*)node->unk608;
            // release the node back to the heap allocator (vtable slot 2)
            ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->blockFree)(hkContainerHeapAllocator_s_alloc, node, 0x620);
        } while ((char*)container->unk00);
        container->unk08 = 0;
        container->unk10 = 0;
        return 0;
    } else {
        container->unk08 = 0;
        container->unk10 = 0;
        return 0;
    }
}
