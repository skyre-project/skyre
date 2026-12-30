// name: hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// sub_1410f9c20: hkgpAbstractMesh<hkgpConvexHullImpl> teardown; resets vptr to hkBaseObject and returns it
#include "global_names.h"  // global names

namespace {
// Struct_1410f9c20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9c20_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410f9c20_obj) == 0x30, "Struct_1410f9c20_obj layout");
}

// Opaque_1410f9c20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410f9c20_self;
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_00aa0(void* p);  // 141100aa0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9b40(void* p);  // 1410f9b40
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_00b30(void* p);  // 141100b30
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9bb0(void* p);  // 1410f9bb0
extern "C" char DAT_141a97678[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410f9c20(Struct_1410f9c20_obj* obj /* src: GUESS (medium) */) {
    // vptr is set to the mesh-specific table first, then reset to the base table after member teardown
    obj->vtbl = hkgpAbstractMesh_hkgpConvexHullImpl_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_00aa0(&obj->unk28);
    hkGeometryProcessing_PoolAllocator_dtor_f9b40(&obj->unk28);
    hkgpAbstractMeshDefinitions_List_reset_00b30(&obj->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_f9bb0(&obj->unk10);
    obj->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
