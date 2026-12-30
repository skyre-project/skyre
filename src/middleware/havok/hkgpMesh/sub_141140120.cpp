// name: hkgpMesh::reset  // src: LE_MAP (?reset@hkgpMesh@@UAEXXZ, matched by vtable slot 0x3 of hkgpMesh; was: hkgpMesh::reset (src: FNV_XBOX_PDB))
#include "types/hkgpMesh.h"

namespace {
// Struct_141140120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140120_self {
    unsigned char _pad_0[0x10];
    unsigned char primaryList[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryList[0xE0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk108;              // 108
};
static_assert(sizeof(Struct_141140120_self) == 0x10A, "Struct_141140120_self layout");
}
extern "C" void hkgpMesh_invalidateConvexHull(void* self);  // 141143b40
extern "C" void hkgpAbstractMeshDefinitions_List_reset_58160(void* p);  // 141158160
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_58040(void* p);  // 141158040

// sub_141140120: call three helpers on this+0x10/+0x28, then clear word at +0x108; returns helper result.
extern "C" long long sub_141140120(hkgpMesh* mesh /* src: GUESS (high) */) {
    Struct_141140120_self* self = (Struct_141140120_self*)mesh;
    hkgpMesh_invalidateConvexHull(mesh);
    hkgpAbstractMeshDefinitions_List_reset_58160(&self->primaryList);
    long long r = hkgpAbstractMeshDefinitions_List_reset_58040(&self->secondaryList);
    self->unk108 = 0;
    return r;
}
