// BSMultiBoundAABB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundAABB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundAABB.cpp.
#include "types/NiCloningProcess.h"
#include "types/BSMultiBoundOBB.h"
#include "types/BSMultiBoundShape.h"
#include <windows.h>
#include "types/BSMultiBoundAABB.h"

// sub_140fce820  name: BSMultiBoundAABB::CopyMembers  // src: FO4_PDB (BSMultiBoundAABB::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140fce820: calls sub_140fe4f80, then vfunc+0x168 on dst with self+0x1c, copies self dwords +0x2c..+0x34 to dst, returns the +0x34 value
unsigned int BSMultiBoundAABB::CopyTo(BSMultiBoundOBB* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fce820);
    ((BSMultiBoundShape*)this)->CopyMembers(pDest, arCloneData);
    // vtbl slot 0x168 is not in BSMultiBoundAABB_vtbl and dst's type is unknown, so the call stays raw
    ((BSMultiBoundShape*)pDest)->SetCenter(&this->center);
    // size (NiPoint3 at 0x2C) is copied as raw dwords, not as floats, so the bits move unchanged
    pDest->size.x = this->size.x;
    pDest->size.y = this->size.y;
    unsigned int value = *(unsigned int*)&this->size.z;  // src: GUESS (low)
    *(unsigned int*)&pDest->size.z = value;
    return value;  // src: GUESS (low)
}

// sub_140fcead0  name: BSMultiBoundAABB::GetVertices  // src: FO4_PDB (order: between 140fcea20 and 140fcef10; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 190, here 190)
void BSMultiBoundAABB::GetVertices(float* corners /* src: GUESS (low) */) {
    SKD_FN(140fcead0);
    float maxY = this->center.y + this->size.y;  // src: GUESS (medium)
    float minY = this->center.y - this->size.y;  // src: GUESS (medium)
    float maxZ = this->center.z + this->size.z;  // src: GUESS (medium)
    float minZ = this->center.z - this->size.z;  // src: GUESS (medium)
    float centerX = this->center.x;  // src: GUESS (low)
    float minX = centerX - this->size.x;  // src: GUESS (medium)
    float maxX = centerX + this->size.x;  // src: GUESS (medium)
    corners[1] = maxY;
    corners[2] = maxZ;
    corners[4] = maxY;
    corners[0xC] = minX;
    corners[0xF] = minX;
    corners[0x12] = minX;
    corners[0x15] = minX;
    *corners = maxX;
    corners[3] = maxX;
    corners[6] = maxX;
    corners[9] = maxX;
    corners[5] = minZ;
    corners[7] = minY;
    corners[8] = maxZ;
    corners[0xA] = minY;
    corners[0xB] = minZ;
    corners[0xD] = maxY;
    corners[0xE] = maxZ;
    corners[0x10] = maxY;
    corners[0x11] = minZ;
    corners[0x13] = minY;
    corners[0x14] = maxZ;
    corners[0x16] = minY;
    corners[0x17] = minZ;
}
