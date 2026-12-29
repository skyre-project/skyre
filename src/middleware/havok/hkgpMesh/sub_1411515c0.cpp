#include "global_names.h"
// name: hkgpMesh::IConvexOverlap::IConvexShape::`scalar deleting destructor'  // src: LE_MAP (??_GIConvexShape@IConvexOverlap@hkgpMesh@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMesh::IConvexOverlap::IConvexShape)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98f28[];

// Scalar deleting dtor for hkgpMesh::IConvexOverlap::IConvexShape: set vtable, conditionally free (size 8).
namespace {
struct Obj_sub_1411515c0 {
    void* __vftable;
};
}
extern "C" void* sub_1411515c0(Obj_sub_1411515c0* a1, char a2) {
    a1->__vftable = hkgpMesh_IConvexOverlap_IConvexShape_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
