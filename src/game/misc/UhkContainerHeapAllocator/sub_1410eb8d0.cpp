// name: hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// sub_1410eb8d0: hkgpAbstractMesh<Edge,Vertex,Triangle,hkContainerHeapAllocator> destructor body; returns hkBaseObject vtable
#include "global_names.h"  // global names

namespace {
// Struct_1410eb8d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb8d0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410eb8d0_self) == 0x30, "Struct_1410eb8d0_self layout");
}
extern "C" char DAT_141a970d0[];
extern "C" char DAT_141820b98[];
extern "C" long long hkgpAbstractMeshDefinitions_List_reset(void* p);  // 1410ebfc0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor(void* p);  // 1410eb7f0: UhkContainerHeapAllocator::RemoveAndFreeAll
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_ec050(void* p);  // 1410ec050
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_eb860(void* p);  // 1410eb860

extern "C" void** sub_1410eb8d0(Struct_1410eb8d0_self* self) {
    // derived vtable first, so member teardown runs with the mesh's own vtable installed
    self->vtbl = hkgpAbstractMesh_hkgpIndexedMeshDefinitions_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset(&self->unk28);
    hkGeometryProcessing_PoolAllocator_dtor(&self->unk28);
    hkgpAbstractMeshDefinitions_List_reset_ec050(&self->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_eb860(&self->unk10);
    // restore the hkBaseObject vtable before returning
    self->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
