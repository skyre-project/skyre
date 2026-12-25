// BSMeshLODTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMeshLODTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMeshLODTriShape.cpp.
#include "types/BSTriShape.h"
#include "types/BSMeshLODTriShape.h"
#include "types/NiCloningProcess.h"
extern "C" void BSTriShape_CopyMembers(BSTriShape* src /* src: GUESS (medium) */, BSTriShape* dst /* src: GUESS (medium) */, NiCloningProcess* context);  // 140ef1ba0

// sub_14156fa80  name: BSMeshLODTriShape::CopyMembers  // src: FO4_PDB (order: between 14156f970 and 14156fae0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 68, here 81)
long long BSMeshLODTriShape::CopyMembers(BSMeshLODTriShape* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */) {
    SKD_FN(14156fa80);
    // Base copy runs first; the field copies below follow it.
    BSTriShape_CopyMembers(this, dst, context);
    dst->lod0TriangleCount = this->lod0TriangleCount;
    dst->lod1TriangleCount = this->lod1TriangleCount;
    dst->lod2TriangleCount = this->lod2TriangleCount;
    unsigned char result = this->lodMode;  // this: GUESS (medium)
    dst->lodMode = result;
    return result;
}
