// name: hkgpMesh::ExternShape::`scalar deleting destructor'  // src: LE_MAP (??_GExternShape@hkgpMesh@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMesh::ExternShape)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a98f28[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

namespace {
struct Obj_sub_141151500 {
    void* __vftable;
};
}
extern "C" void* sub_141151500(Obj_sub_141151500* a1, char a2) {
    a1->__vftable = hkgpMesh_IConvexOverlap_IConvexShape_vftable;
    if (a2 & 1) {
        if (!(a2 & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            mm->blockFree(a1, 0x18);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x18);
    }
    return a1;
}
