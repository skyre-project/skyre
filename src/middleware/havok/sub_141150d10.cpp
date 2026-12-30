// name: hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>::~hkgpAbstractMesh  // src: EXE (destructor, RTTI: sets the vtable of hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator> first and that of hkBaseObject last)
// sub_141150d10: hkgpAbstractMesh-style ctor; sets vptrs, inits members at +0x28 and +0x10, returns hkBaseObject vtable
#include "global_names.h"  // global names

namespace {
// Struct_141150d10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150d10_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char vertexList[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char triangleList[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141150d10_p) == 0x30, "Struct_141150d10_p layout");
}
extern "C" char DAT_141a98f00[];
extern "C" char DAT_141820b98[];
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58040(void*);  // 141158040
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b20(void*);  // 141150b20
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58160(void*);  // 141158160
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50c00(void*);  // 141150c00

extern "C" void** sub_141150d10(Struct_141150d10_p* p) {
    p->vtbl = hkgpAbstractMesh_hkgpMeshBase_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_58040(&p->triangleList);
    hkGeometryProcessing_PoolAllocator_dtor_50b20(&p->triangleList);
    hkgpAbstractMeshDefinitions_List_reset_58160(&p->vertexList);
    hkGeometryProcessing_PoolAllocator_dtor_50c00(&p->vertexList);
    p->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
