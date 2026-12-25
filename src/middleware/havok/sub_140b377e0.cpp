// name: hkpConvexShape::getCentreImpl  // src: LE_MAP (?getCentreImpl@hkpConvexShape@@MBEXAAVhkVector4@@@Z, matched by vtable slot 0x11 of hkpConvexShape +2 more)
// fnv name: hkpConvexShape::getCentreImpl  // src: FNV_XBOX_PDB (vtable slot 0x11 of hkpConvexShape, by order between named slots)
// The centre of the shape's bounding box.
#include "havok_shapes.h"
#include "types/hkpConvexShape.h"
#include "global_names.h"  // global names

extern "C" const clib::hkTransformf DAT_14325a850;  // the identity

extern "C" void sub_140b377e0(const hkpConvexShape* self, clib::hkVector4f* centre) {
    hkAabb box;
    havok::Calls(self).getAabbImpl(hkTransformIdentity, 0.0f, box);
    hksimd::Vec(*centre) = hksimd::Scale(_mm_add_ps(hksimd::Vec(box.max), hksimd::Vec(box.min)), 0.5f);
}
