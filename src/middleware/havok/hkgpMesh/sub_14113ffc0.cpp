// name: hkgpMesh::~hkgpMesh  // src: LE_MAP (??1hkgpMesh@@UAE@XZ, matched by the vtables it references: ?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I,?$hkgpAbstrac...)
// sub_14113ffc0: hkgpMesh ctor, sets vptr chain, frees 3 arrays via allocator vtbl+0x20, runs member ctors.
#include "types/hkgpMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141a98ff0[];
extern "C" char vtbl_141a98478[];
extern "C" char vtbl_141a98f00[];
extern "C" char vtbl_141820b98[];

extern "C" void hkgpMesh_reset(void*);  // 141140120
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(void*);  // 141134eb0
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(void*);  // 141123d50
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58040(void*);  // 141158040
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b20(void*);  // 141150b20
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58160(void*);  // 141158160
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50c00(void*);  // 141150c00

extern "C" void** sub_14113ffc0(hkgpMesh* self) {
    (*(void**)self) = vtbl_141a98ff0;
    hkgpMesh_reset(self);
    {
        int unkFC = self->unkFC;
        self->unkF8 = 0;
        if (unkFC >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->planeFaces, 8 * (unkFC & 0x3fffffff));
        self->planeFaces = 0;
        self->unkFC = 0x80000000;
    }
    {
        int unkEC = self->unkEC;
        self->planeCount = 0;
        if (unkEC >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->planes, 16 * (unkEC & 0x3fffffff));
        self->planes = 0;
        self->unkEC = 0x80000000;
    }
    {
        int unkDC = self->unkDC;
        self->unkD8 = 0;
        if (unkDC >= 0)
            ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unkD0, 16 * (unkDC & 0x3fffffff));
        self->unkD0 = 0;
        self->unkDC = 0x80000000;
    }
    self->faceTree = vtbl_141a98478;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(&self->faceTree);
    hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(&self->unk70);
    (*(void**)self) = vtbl_141a98f00;
    hkgpAbstractMeshDefinitions_List_reset_58040(&self->faceList);
    hkGeometryProcessing_PoolAllocator_dtor_50b20(&self->faceList);
    hkgpAbstractMeshDefinitions_List_reset_58160(&self->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_50c00(&self->unk10);
    (*(void**)self) = vtbl_141820b98;
    return (void**)vtbl_141820b98;
}
