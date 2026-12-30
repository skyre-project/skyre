// hkgpAbstractMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpAbstractMesh.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkgpAbstractMesh.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f9d70_mesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9d70_mesh {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410f9d70_mesh) == 0x30, "Struct_1410f9d70_mesh layout");
}

namespace {
// Struct_141151200_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151200_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141151200_base) == 0x30, "Struct_141151200_base layout");
}

namespace {
// Struct_1411512c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411512c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411512c0_self) == 0x30, "Struct_1411512c0_self layout");
}

namespace {
// Struct_1410ebca0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ebca0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ebca0_self) == 0x30, "Struct_1410ebca0_self layout");
}

namespace {
// Struct_1410ebca0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ebca0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410ebca0_tlsBlock) == 0x60, "Struct_1410ebca0_tlsBlock layout");
}

extern "C" char DAT_141a970d0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" long long hkgpAbstractMeshDefinitions_List_reset(void* list);  // 1410ebfc0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor(void*);  // 1410eb7f0
extern "C" void hkgpAbstractMeshDefinitions_List_reset_ec050(void*);  // 1410ec050
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_eb860(void*);  // 1410eb860
extern "C" char DAT_141a97678[];
extern "C" __int64 hkgpAbstractMeshDefinitions_List_reset_00aa0(void* listHead);  // 141100aa0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9b40(void* p);  // 1410f9b40
extern "C" void hkgpAbstractMeshDefinitions_List_reset_00b30(void* p);  // 141100b30
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9bb0(void* p);  // 1410f9bb0
extern "C" char DAT_141a99168[];
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_57fb0(void* self);  // 141157fb0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50ab0(void*);  // 141150ab0
extern "C" void hkgpAbstractMeshDefinitions_List_reset_580d0(void*);  // 1411580d0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b90(void*);  // 141150b90
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_58040(void* self);  // 141158040
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b20(void*);  // 141150b20
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58160(void*);  // 141158160
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50c00(void*);  // 141150c00
extern "C" char DAT_141a98f00[];

// sub_1410ebca0  name: hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// sub_1410ebca0: hkgpAbstractMesh scalar dtor (vtable reset, member teardown, flag-driven free via TLS allocator)
hkgpAbstractMesh* hkgpAbstractMesh::DeletingDtor_1410ebca0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1410ebca0);
    hkgpAbstractMesh* self /* src: GUESS (high) */ = this;
    // Reset vtable to the base type before tearing down members.
    *(void**)self = hkgpAbstractMesh_hkgpIndexedMeshDefinitions_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset(((Struct_1410ebca0_self*)self)->unk28);
    hkGeometryProcessing_PoolAllocator_dtor(((Struct_1410ebca0_self*)self)->unk28);
    hkgpAbstractMeshDefinitions_List_reset_ec050(((Struct_1410ebca0_self*)self)->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_eb860(((Struct_1410ebca0_self*)self)->unk10);
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        // Flag 4 routes the free through the fixed-size path (0x40).
        crt_global_delete(self, 0x40);
        return self;
    }
    unsigned short capacity = self->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int allocSize;  // src: GUESS (medium)
    if (capacity == 0xFFFF)
        allocSize = 0x40;  // 0xFFFF marks the default block size
    else
        allocSize = capacity;
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    void** allocator = (void**)tlsBlock->heap;  // src: GUESS (medium)
    ((hkMemoryAllocator*)allocator)->blockFree(self, allocSize);
    return self;
}

// sub_1410ec0e0  name: hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>::reset  // src: LE_MAP (?reset@?$hkgpAbstractMesh@UEdge@hkgpIndexedMeshDefinitions@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UAEXXZ, matched by vtable slot 0x3 of ?$hkgpAbstractMesh@UEdge@hkgpIndexedMeshDefinitions@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@ +1 more)
// Calls sub_1410ec050(this+0x10), then tail-calls sub_1410ebfc0(this+0x28).
long long hkgpAbstractMesh::Reset() {
    SKD_FN(1410ec0e0);
    hkgpAbstractMeshDefinitions_List_reset_ec050(((Struct_1410ebca0_self*)this)->unk10);
    return hkgpAbstractMeshDefinitions_List_reset(((Struct_1410ebca0_self*)this)->unk28);
}

// sub_1410f9d70  name: hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// Reset hkgpAbstractMesh vtable, tear down members, conditionally free via TLS allocator (dtor-like).
void* hkgpAbstractMesh::DeletingDtor_1410f9d70(unsigned int flags) {
    SKD_FN(1410f9d70);
    Struct_1410f9d70_mesh* mesh = (Struct_1410f9d70_mesh*)this;  // src: GUESS (medium) hkgpAbstractMesh instance
    mesh->vtbl = hkgpAbstractMesh_hkgpConvexHullImpl_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_00aa0(&mesh->unk28);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_f9b40(&mesh->unk28);  // src: GUESS (low)
    hkgpAbstractMeshDefinitions_List_reset_00b30(&mesh->unk10);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_f9bb0(&mesh->unk10);  // src: GUESS (low)
    mesh->vtbl = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return mesh;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(mesh, 0x40);
        return mesh;  // src: GUESS (low)
    }
    unsigned short capacity = this->memSizeAndFlags;  // src: GUESS (low) node capacity field
    unsigned int allocSize = (capacity == 0xFFFF) ? 0x40u : (unsigned int)capacity;  // src: GUESS (low) 0xFFFF means default size 0x40
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data
    hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low) allocator at TLS+0x58
    allocator->blockFree(mesh, allocSize);
    return mesh;  // src: GUESS (low)
}

// sub_141100bc0  name: hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>::reset  // src: LE_MAP (?reset@?$hkgpAbstractMesh@UEdge@hkgpConvexHullImpl@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UAEXXZ, matched by vtable slot 0x3 of ?$hkgpAbstractMesh@UEdge@hkgpConvexHullImpl@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@)
// sub_141100bc0: calls sub_141100b30(a1+0x10), then tail-returns sub_141100aa0(a1+0x28)
long long hkgpAbstractMesh::Shutdown() {
    SKD_FN(141100bc0);
    hkgpAbstractMeshDefinitions_List_reset_00b30(((Struct_1410ebca0_self*)this)->unk10);
    return hkgpAbstractMeshDefinitions_List_reset_00aa0(((Struct_1410ebca0_self*)this)->unk28);
}

// sub_141151200  name: hkgpAbstractMesh::`scalar deleting destructor'  // src: FO4_PDB (order: between 141151040 and 1411512c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 152, here 191)
// sub_141151200: hkgpAbstractMesh-style dtor; resets vtables, tears down members, optional delete via allocator vfunc.
void* hkgpAbstractMesh::DeletingDtor_hkContainerHeapAllocator(unsigned int flags) {
    SKD_FN(141151200);
    Struct_141151200_base* base = (Struct_141151200_base*)this;  // src: GUESS (medium) object base, same pointer as self
    base->vtbl = hkgpAbstractMesh_0_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_57fb0(&base->unk28);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50ab0(&base->unk28);  // src: GUESS (low)
    hkgpAbstractMeshDefinitions_List_reset_580d0(&base->unk10);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50b90(&base->unk10);  // src: GUESS (low)
    base->vtbl = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return base;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(base, 0x40);
        return base;  // src: GUESS (low)
    }
    unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) size field at +8
    unsigned int allocSize;  // src: GUESS (medium) 0xFFFF means default 0x40
    if (storedSize == 0xFFFF)
        allocSize = 0x40;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (low) per-thread allocator context
    tlsCtx->heap->blockFree(base, allocSize);
    return base;  // src: GUESS (low)
}

// sub_1411512c0  name: hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// sub_1411512c0: hkgpAbstractMesh ctor/dtor body; optional free (flags&1), direct (&4) or TLS allocator vcall.
hkgpAbstractMesh* hkgpAbstractMesh::DeletingDtor_1411512c0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411512c0);
    Struct_1411512c0_self* self /* src: GUESS (high) */ = (Struct_1411512c0_self*)this;
    self->vtbl = hkgpAbstractMesh_hkgpMeshBase_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset_58040(&self->unk28);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50b20(&self->unk28);  // src: GUESS (low)
    hkgpAbstractMeshDefinitions_List_reset_58160(&self->unk10);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50c00(&self->unk10);  // src: GUESS (low)
    self->vtbl = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return (hkgpAbstractMesh*)self;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        // direct free path, fixed 0x40 size
        crt_global_delete(self, 0x40);
        return (hkgpAbstractMesh*)self;  // src: GUESS (low)
    }
    unsigned short allocSize = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int size;  // src: GUESS (medium)
    if (allocSize == 0xFFFF)
        size = 0x40;
    else
        size = allocSize;
    // TLS slot holds the per-thread allocator context
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium)
    allocator->blockFree(self, size);
    return (hkgpAbstractMesh*)self;  // src: GUESS (low)
}

// sub_1411582a0  name: hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkContainerHeapAllocator>::reset  // src: FO4_PDB (hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hk, obj order: same position between paired neighbours, sim 1.00)
// sub_1411582a0: calls sub_1411580d0(this+0x10), then tail-calls sub_141157fb0(this+0x28).
__int64 hkgpAbstractMesh::reset_hkgpTriangulatorType() {
    SKD_FN(1411582a0);
    hkgpAbstractMeshDefinitions_List_reset_580d0(((Struct_1410ebca0_self*)this)->unk10);
    return hkgpAbstractMeshDefinitions_List_reset_57fb0(((Struct_1410ebca0_self*)this)->unk28);
}

// sub_1411582c0  name: hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>::reset  // src: LE_MAP (?reset@?$hkgpAbstractMesh@UEdge@hkgpMeshBase@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UAEXXZ, matched by vtable slot 0x3 of ?$hkgpAbstractMesh@UEdge@hkgpMeshBase@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@)
// sub_1411582c0: calls sub_141158160(this+0x10), then tail-jumps sub_141158040(this+0x28)
long long hkgpAbstractMesh::reset_1411582c0() {
    SKD_FN(1411582c0);
    hkgpAbstractMeshDefinitions_List_reset_58160(((Struct_1410ebca0_self*)this)->unk10);
    return hkgpAbstractMeshDefinitions_List_reset_58040(((Struct_1410ebca0_self*)this)->unk28);
}
