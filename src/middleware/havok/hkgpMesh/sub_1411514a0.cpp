// name: hkgpMesh::CollideShapeTriangle::`scalar deleting destructor'  // src: LE_MAP (??_GCollideShapeTriangle@hkgpMesh@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMesh::CollideShapeTriangle)
// sub_1411514a0: hkAabbTreeQueryUtils::Collector vtable set + conditional TLS-allocator free / sub_141177a80 release
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a98488[];
extern "C" unsigned int DAT_14325a844;

namespace {
struct Obj_sub_1411514a0 {
    void* __vftable;
};
}
extern "C" void* sub_1411514a0(Obj_sub_1411514a0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            alloc->blockFree(self, 0x30);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
    }
    return self;
}
