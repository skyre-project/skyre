// name: hkgpMesh::invalidateConvexHull  // src: HAVOK_SDK (similar code, object vote 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpMesh::invalidateConvexHull(void))
// sub_141143b40: if (self->+0x100) { vcall0(obj, 1); } self->+0x100 = 0;
#include "types/hkgpMesh.h"

extern "C" void sub_141143b40(hkgpMesh* self) {
    void* obj = self->unk100;
    if (obj)
        (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
    self->unk100 = 0;
}
