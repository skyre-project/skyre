// name: hkgpMesh::reset  // src: LE_MAP (?reset@hkgpMesh@@UAEXXZ, matched by vtable slot 0x3 of hkgpMesh; was: hkgpMesh::reset (src: FNV_XBOX_PDB))
#include "types/hkgpMesh.h"

namespace {
// Struct_141140120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140120_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0xE0];          // 28  src: SHAPE (embedded object: address only)
    unsigned short unk108;              // 108
};
static_assert(sizeof(Struct_141140120_self) == 0x10A, "Struct_141140120_self layout");
}
extern "C" void hkgpMesh_invalidateConvexHull(void* self);  // 141143b40
extern "C" void sub_141158160(void* p);
extern "C" long long sub_141158040(void* p);

// sub_141140120: call three helpers on this+0x10/+0x28, then clear word at +0x108; returns helper result.
extern "C" long long sub_141140120(hkgpMesh* a1) {
    Struct_141140120_self* self = (Struct_141140120_self*)a1;
    hkgpMesh_invalidateConvexHull(a1);
    sub_141158160(&self->unk10);
    long long r = sub_141158040(&self->unk28);
    self->unk108 = 0;
    return r;
}
