// name: hkgpMesh::IConvexOverlap::`scalar deleting destructor'  // src: LE_MAP (??_GIConvexOverlap@hkgpMesh@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141151560: IConvexOverlap scalar deleting destructor (sets vptr, conditionally frees).
#include "global_names.h"  // global names
extern "C" char DAT_141a98f50[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void* sub_141151560(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = hkgpMesh_IConvexOverlap_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
