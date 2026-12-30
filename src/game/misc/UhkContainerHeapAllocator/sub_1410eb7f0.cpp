// name: hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Triangle,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpIndexedMeshDefinitions::Triangle,32,hkContainerHeapAllocator>  // src: FO4_PDB (hkGeometryProcessing::PoolAllocator<hkgpIndexedMeshDefinitions::Triangle,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpIndexedMeshDefinitions::Triangle,32,hkContainerHeapAllocator>, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: UhkContainerHeapAllocator::RemoveAndFreeAll  // src: GUESS (confidence: low) (unlinks each node from an intrusive list, then frees it via allocator vtable slot 2)

namespace {
struct Struct_1410eb7f0_next;
struct Struct_1410eb7f0_prev;
}

namespace {
// Struct_1410eb7f0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb7f0_listHead {
    Struct_1410eb7f0_next* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eb7f0_listHead) == 0x8, "Struct_1410eb7f0_listHead layout");
}

namespace {
// Struct_1410eb7f0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb7f0_next {
    unsigned char _pad_0[0xE08];
    Struct_1410eb7f0_prev* prev;      // E08  src: GUESS (medium)
    Struct_1410eb7f0_next* next;      // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eb7f0_next) == 0xE18, "Struct_1410eb7f0_next layout");
}

namespace {
// Struct_1410eb7f0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb7f0_prev {
    unsigned char _pad_0[0xE10];
    Struct_1410eb7f0_next* next;  // E10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eb7f0_prev) == 0xE18, "Struct_1410eb7f0_prev layout");
}

namespace {
// Struct_1410eb7f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eb7f0_node {
    unsigned char _pad_0[0xE08];
    void* prev;                       // E08  src: GUESS (low)
    void* next;                       // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eb7f0_node) == 0xE18, "Struct_1410eb7f0_node layout");
}

extern "C" char DAT_1420bce08[];

extern "C" void sub_1410eb7f0(Struct_1410eb7f0_listHead* listHead /* src: GUESS (medium) */) {
    while (listHead->next) {
        Struct_1410eb7f0_node* node = (Struct_1410eb7f0_node*)listHead->next;  // src: GUESS (medium)
        Struct_1410eb7f0_prev* prev = (Struct_1410eb7f0_prev*)node->prev;  // src: GUESS (medium)
        char* next = (char*)node->next;  // src: GUESS (medium)
        // Relink: the predecessor (or the head) now points past the removed node.
        if (prev)
            *(char**)&prev->next = next;
        else
            *(void**)&listHead->next = next;
        Struct_1410eb7f0_next* nextNode = (Struct_1410eb7f0_next*)node->next;  // src: GUESS (medium)
        if (nextNode)
            *(char**)&nextNode->prev = (char*)node->prev;
        // Free the unlinked node through the global allocator (vtable slot 2, size 0xE20).
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->blockFree)(hkContainerHeapAllocator_s_alloc, node, 0xE20);
    }
}
