// name: hkpCompressedMeshShapeBuilder::createMeshShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 1 matched callees agree; declared hkpCompressedMeshShape * hkpCompressedMeshShapeBuilder::createMeshShape(float,hkpCompressedMeshShape::MaterialType,int))
// Makes the empty mesh shape that the geometries are added to.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <xmmintrin.h>
#include "havok_thread_heap.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141867480;
extern "C" const __m128 DAT_141867490;
extern "C" float DAT_1420c288c;

extern "C" hkpCompressedMeshShape* sub_1410e7000(hkpCompressedMeshShapeBuilder* self, float error, int materialType, int bitsPerIndex) {
    hkpCompressedMeshShape* mesh = (hkpCompressedMeshShape*)havok::AllocateObject<sizeof(hkpCompressedMeshShape)>();
    mesh = (hkpCompressedMeshShape*)mesh->ctor(bitsPerIndex, hkConvexShapeDefaultRadius);
    const __m128 lowest = kVec4_3p40282e38, highest = kVec4_Neg3p40282e38;  // an empty box
    mesh->error = error;
    mesh->materialType = (uint8_t)materialType;
    _mm_store_ps(&mesh->bounds.min.x, lowest);
    _mm_store_ps(&mesh->bounds.max.x, highest);
    self->error = error;
    self->shapeKeys.size = 0;
    self->mesh = mesh;
    return mesh;
}
