// name: hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Triangle,hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Triangle,32,hkContainerHeapAllocator> >::reset  // src: FO4_PDB (hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Triangle,hkgpAbstractMeshDefinitions::List<hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinition, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.959), agrees with candidate rank 1)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
struct Struct_1410ebfc0_next;
struct Struct_1410ebfc0_prev;
}

namespace {
// Struct_1410ebfc0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ebfc0_next {
    unsigned char _pad_0[0xE08];
    Struct_1410ebfc0_prev* prev;      // E08  src: GUESS (medium)
    Struct_1410ebfc0_next* next;      // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ebfc0_next) == 0xE18, "Struct_1410ebfc0_next layout");
}

namespace {
// Struct_1410ebfc0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ebfc0_prev {
    unsigned char _pad_0[0xE10];
    long long next;  // E10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ebfc0_prev) == 0xE18, "Struct_1410ebfc0_prev layout");
}

namespace {
// Struct_1410ebfc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ebfc0_node {
    unsigned char _pad_0[0xE08];
    void* prev;                       // E08  src: GUESS (low)
    void* next;                       // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ebfc0_node) == 0xE18, "Struct_1410ebfc0_node layout");
}

namespace {
// Struct_1410ebfc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ebfc0_list {
    long long next;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410ebfc0_list) == 0x18, "Struct_1410ebfc0_list layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_1410ebfc0(Struct_1410ebfc0_list* list /* src: GUESS (medium) */) {
    if (list->next) {
        do {
            Struct_1410ebfc0_node* node = (Struct_1410ebfc0_node*)list->next;  // src: GUESS (medium)
            Struct_1410ebfc0_prev* prev = (Struct_1410ebfc0_prev*)node->prev;  // src: GUESS (medium)
            long long next = (long long)node->next;  // src: GUESS (medium)
            // unlink node from the list: fix predecessor or list head
            if (prev)
                prev->next = next;
            else
                list->next = next;
            Struct_1410ebfc0_next* nextNode = (Struct_1410ebfc0_next*)node->next;  // src: GUESS (medium)
            if (nextNode)
                *(long long*)&nextNode->prev = (long long)node->prev;
            // free the node through the allocator's vtable slot 2 (size 0xE20)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->blockFree)(hkContainerHeapAllocator_s_alloc, node, 0xE20);
        } while (list->next);
        list->unk08 = 0;
        list->unk10 = 0;
        return 0;
    }
    list->unk08 = 0;
    list->unk10 = 0;
    return 0;
}
