// FindTriangleForLocationFilterCheckDeltaZ: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindTriangleForLocationFilterCheckDeltaZ.h
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "types/BSNavmesh.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141868408[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1411b8f70_fromPoint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8f70_fromPoint {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b8f70_fromPoint) == 0x10, "Struct_1411b8f70_fromPoint layout");
}

// sub_14040b430  name: FindTriangleForLocationFilterCheckDeltaZ::~FindTriangleForLocationFilterCheckDeltaZ  // src: COMMONLIB (vtable slot 0x0: ~FindTriangleForLocationFilterCheckDeltaZ() override = default)
// sub_14040b430: FindTriangleForLocationFilter scalar deleting dtor (vptr set; free if flags&1)
FindTriangleForLocationFilterCheckDeltaZ* FindTriangleForLocationFilterCheckDeltaZ::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14040b430);
    // Reset the vptr to this class's vtable before anything else runs.
    *((void**)this) = FindTriangleForLocationFilter_vftable;
    // Bit 0 requests deletion of the object's storage (size 16).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}

// sub_1411b8f70  name: FindTriangleForLocationFilterCheckDeltaZ::IsValidTri  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1411b8f70: height-window test: d = a2.z - a5.z; accept if 0 <= d <= a1[2] or -d <= a1[3] when d < 0.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int FindTriangleForLocationFilterCheckDeltaZ::IsValidTri_1411b8f70(void* fromPoint__p, BSNavmesh* unusedA /* src: GUESS (low) */, s64 unusedB /* src: GUESS (low) */, void* toPoint__p) {
    SKD_FN(1411b8f70);
    Struct_1411b8f70_fromPoint* fromPoint /* src: GUESS (medium) */ = (Struct_1411b8f70_fromPoint*)fromPoint__p;
    Struct_1411b8f70_fromPoint* toPoint /* src: GUESS (medium) */ = (Struct_1411b8f70_fromPoint*)toPoint__p;
    // z delta between the two points (+8 is the z float in both)
    float dz = fromPoint->z - toPoint->z;  // src: GUESS (high)
    if (!(dz >= 0.0f))
        goto neg;
    // upward step: accept while within this[2]
    if (!(dz > this->maxDistAbove))
        return (unsigned int)(unsigned char)(1);
    if (dz >= 0.0f)
        return (unsigned int)(unsigned char)(0);
neg:
    // downward step: compare magnitude against this[3]
    if (-dz > this->maxDistBelow)
        return (unsigned int)(unsigned char)(0);
    return (unsigned int)(unsigned char)(1);
}
