// name: hkgpMeshInternals::TriangleOverlap::`scalar deleting destructor'  // src: LE_MAP (??_GTriangleOverlap@hkgpMeshInternals@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
#include <windows.h>
#include "global_names.h"

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98488[];

// Scalar deleting dtor for hkAabbTreeQueryUtils::Collector (vtbl set, optional sized free of 0x40 bytes).
namespace {
struct Obj_sub_141151830 {
    void* __vftable;
};
}
extern "C" void* sub_141151830(Obj_sub_141151830* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x40);
    return self;
}
