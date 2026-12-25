// name: hkpExtendedMeshShape::getNextKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getNextKey there (same slot count); `this` is the subobject at that offset)
// The key of the next child shape: the number of a part of the mesh in the upper bits (the top bit says that it is a part made of
// shapes, not of triangles) and the number within the part in the lower ones. Degenerate triangles are passed over.
#include "havok_shapes.h"
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include "global_names.h"  // global names
extern "C" const bool* hkpTriangleUtil_isDegenerate(bool* result, const clib::hkVector4f* a, const clib::hkVector4f* b, const clib::hkVector4f* c, float tolerance);  // 140b3e920: hkpTriangleUtil::isDegenerate
extern "C" const float DAT_1420c2d38;  // 1e-7

extern "C" unsigned int sub_140c57700(const hkpShapeContainer* self, unsigned int key) {
    constexpr unsigned int kShapesPart = 0x80000000;
    constexpr unsigned int kTriangle = 3;  // hkpShapeType
    const auto& mesh = static_cast<const hkpExtendedMeshShape&>(*self);

    unsigned int partKind = key & kShapesPart;
    unsigned int part = (key & ~kShapesPart) >> (32 - mesh.numBitsForSubpartIndex);
    int index = key & 0xFFFFFFFF >> mesh.numBitsForSubpartIndex;
    for (;;) {
        ++index;
        if (partKind != kShapesPart && index >= mesh.trianglesSubparts.items[(int)part].numTriangleShapes) {
            index = 0;
            if (++part >= (unsigned int)mesh.trianglesSubparts.size) {
                if (mesh.shapesSubparts.size == 0) return havok::kNoShapeKey;
                part = 0;
                partKind = kShapesPart;
            }
        }
        if (partKind == kShapesPart && index >= mesh.shapesSubparts.items[(int)part].childShapes.size) {
            if (++part >= (unsigned int)mesh.shapesSubparts.size) return havok::kNoShapeKey;
            index = 0;
        }

        const unsigned int next = part << (32 - mesh.numBitsForSubpartIndex) | partKind | index;
        alignas(16) char buffer[havok::kShapeBufferSize];
        const hkpShape* child = ((const havok::ContainerCalls*)self)->getChildShape(next, buffer);
        if (child->type != kTriangle) return next;
        const clib::hkVector4f* vertices = ((const havok::TriangleShape*)child)->vertices;
        bool degenerate;
        if (!*hkpTriangleUtil_isDegenerate(&degenerate, &vertices[0], &vertices[1], &vertices[2], hkDefaultTriangleDegeneracyTolerance)) return next;
    }
}
