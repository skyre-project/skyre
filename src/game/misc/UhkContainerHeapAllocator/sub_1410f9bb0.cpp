// name: hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator>  // src: FO4_PDB (hkGeometryProcessing::PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpConvexHullImpl::Vertex,32,hkContainerHeapAllocator>, confidence: high; stands at the same place in 2 paired functions; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1410f9bb0: drain intrusive list at *a1, unlinking each node and calling vfunc+0x10 of DAT_1420bce08 with size 0xa20.

namespace {
// Struct_1410f9bb0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9bb0_next {
    unsigned char _pad_0[0xA08];
    long long prev;                   // A08  src: GUESS (low)
    long long next;                   // A10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f9bb0_next) == 0xA18, "Struct_1410f9bb0_next layout");
}

namespace {
// Struct_1410f9bb0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9bb0_prev {
    unsigned char _pad_0[0xA10];
    long long next;  // A10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f9bb0_prev) == 0xA18, "Struct_1410f9bb0_prev layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void sub_1410f9bb0(s64* listHead /* src: GUESS (medium) */) {
    while (*listHead) {
        Struct_1410f9bb0_next* node = (Struct_1410f9bb0_next*)(*listHead);  // src: GUESS (medium)
        Struct_1410f9bb0_prev* prev = (Struct_1410f9bb0_prev*)node->prev;  // src: GUESS (medium)
        long long next = node->next;  // src: GUESS (medium)
        // Unlink: fix predecessor's next, or the list head when node is first.
        if (prev)
            prev->next = next;
        else
            *listHead = next;
        Struct_1410f9bb0_next* nextNode = (Struct_1410f9bb0_next*)node->next;  // src: GUESS (medium)
        if (nextNode)
            nextNode->prev = node->prev;
        // Free through the allocator vtable slot 0x10 with the fixed node size 0xa20.
        ((void (*)(void*, long long, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->blockFree)(hkContainerHeapAllocator_s_alloc, (long long)node, 0xa20);
    }
}
