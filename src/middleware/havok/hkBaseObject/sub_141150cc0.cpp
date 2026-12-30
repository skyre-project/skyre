// name: hkgpAbstractMesh::~hkgpAbstractMesh  // src: FO4_PDB (order: between 141150c70 and 141150d60; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 81, here 80)
#include "global_names.h"  // global names
extern "C" void hkgpAbstractMeshDefinitions_List_reset_57fb0(void*);  // 141157fb0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50ab0(void*);  // 141150ab0
extern "C" void hkgpAbstractMeshDefinitions_List_reset_580d0(void*);  // 1411580d0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b90(void*);  // 141150b90
extern "C" char DAT_141a99168[];
extern "C" char DAT_141820b98[];

namespace {
struct Obj_sub_141150cc0 {
    void* __vftable;
    unsigned char _pad_8[0x8];
    unsigned char unk10;
    unsigned char _pad_11[0x17];
    unsigned char unk28;
};
}
extern "C" void** sub_141150cc0(Obj_sub_141150cc0* self /* src: GUESS (high) */) {
    self->__vftable = hkgpAbstractMesh_0_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_57fb0(&self->unk28);
    hkGeometryProcessing_PoolAllocator_dtor_50ab0(&self->unk28);
    hkgpAbstractMeshDefinitions_List_reset_580d0(&self->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_50b90(&self->unk10);
    self->__vftable = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
