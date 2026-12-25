// havok_mesh_builder.h -- which triangle of the source became which part of a compressed mesh (hkpCompressedMeshShapeBuilder).
// Names src: HAVOK_SDK (hkpCompressedMeshShapeBuilder::TriangleMapping, MappingTree)
#pragma once
#include <stddef.h>
#include "types/_hk.h"

namespace havok {

struct TriangleMapping {
    int originalIndex;  // 00
    int triangleIndex;  // 04
    int chunkIndex;     // 08
    int winding;        // 0C
    unsigned int key;   // 10
};
struct MappingTree {  // the geometry is split in halves until a half fits into a chunk
    clib::hkArrayOf<TriangleMapping> triangles;  // 00
    MappingTree* left;                           // 10
    MappingTree* right;                          // 18
};
static_assert(sizeof(TriangleMapping) == 0x14 && offsetof(MappingTree, left) == 0x10 && sizeof(MappingTree) == 0x20, "MappingTree layout");

}  // namespace havok
