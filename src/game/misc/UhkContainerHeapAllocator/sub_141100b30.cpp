// name: hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpConvexHull::Vertex,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator> >::reset  // src: FO4_PDB (hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpAbstractMeshDefinitions::List<hkgpConvexHullImpl::Vertex,hkgpConvexHull::Vertex,hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator> >::, exact hash of the masked bytes, unique on both sides)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141100b30_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141100b30_next {
    unsigned char _pad_0[0xA08];
    long long prev;                   // A08  src: GUESS (low)
    long long next;                   // A10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141100b30_next) == 0xA18, "Struct_141100b30_next layout");
}

namespace {
// Struct_141100b30_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141100b30_prev {
    unsigned char _pad_0[0xA10];
    long long next;  // A10  src: GUESS (low)
};
static_assert(sizeof(Struct_141100b30_prev) == 0xA18, "Struct_141100b30_prev layout");
}

namespace {
// Struct_141100b30_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141100b30_list {
    long long next;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141100b30_list) == 0x18, "Struct_141100b30_list layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_141100b30(Struct_141100b30_list* list /* src: GUESS (medium) */) {
    if (list->next) {
        do {
            Struct_141100b30_next* node = (Struct_141100b30_next*)list->next;  // src: GUESS (medium)
            Struct_141100b30_prev* prev = (Struct_141100b30_prev*)node->prev;  // src: GUESS (medium)
            __int64 next = node->next;  // src: GUESS (medium)
            // unlink node from the head or from its predecessor
            if (prev)
                prev->next = next;
            else
                list->next = next;
            Struct_141100b30_next* nextNode = (Struct_141100b30_next*)node->next;  // src: GUESS (medium)
            if (nextNode)
                nextNode->prev = node->prev;
            // free the node through the allocator's vtable (slot 0x10), size 0xa20
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(node, 0xa20);
        } while (list->next);
        list->unk08 = 0;
        list->unk10 = 0;
        return 0;
    } else {
        list->unk08 = 0;
        list->unk10 = 0;
        return 0;
    }
}
