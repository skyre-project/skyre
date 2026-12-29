// name: hkgpMesh::TriangleShape::`scalar deleting destructor'  // src: LE_MAP (??_GTriangleShape@hkgpMesh@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMesh::TriangleShape)
// sub_141151860: ctor-like init of hkgpMesh::IConvexShape vptr; optional free (TLS allocator vfunc+0x10 or sub_141177a80) when a2&1.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98f28[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

namespace {
struct Obj_sub_141151860 {
    void* __vftable;
};
}
extern "C" void* sub_141151860(Obj_sub_141151860* a1, char a2) {
    a1->__vftable = hkgpMesh_IConvexOverlap_IConvexShape_vftable;
    if (a2 & 1) {
        if (!(a2 & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 0x10);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
    }
    return a1;
}
