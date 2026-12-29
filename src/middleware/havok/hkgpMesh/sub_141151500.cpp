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
extern "C" void* sub_141151500(Obj_sub_141151500* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkgpMesh_IConvexOverlap_IConvexShape_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            mm->blockFree(self, 0x18);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
    }
    return self;
}
