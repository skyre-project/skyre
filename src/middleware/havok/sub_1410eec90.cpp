// name: hkpConvexVerticesConnectivityUtil::ensureConnectivityAll  // src: HAVOK_SDK (the same argument, result and work; high confidence)
// Makes sure that a shape of convex vertices, or each one in a collection of shapes, knows the faces between its vertices.
#include "havok_object.h"
#include "havok_shapes.h"
#include "types/hkpConvexVerticesShape.h"

extern "C" hkpConvexVerticesConnectivity* hkpConvexVerticesConnectivityUtil_findConnectivity(const hkpConvexVerticesShape* shape);  // 1410eedf0: findConnectivity
extern "C" void hkpConvexVerticesShape_setConnectivity(hkpConvexVerticesShape* self, hkpConvexVerticesConnectivity* connectivity, bool sortPlanes);  // 140c3b920: setConnectivity

namespace {
constexpr int kSuccess = 0, kFailure = 1;  // hkResult
constexpr unsigned int kInvalidKey = 0xFFFFFFFF;
enum ShapeType { kShapeConvexVertices = 6,
                 kShapeCollection = 7 };  // hkpShapeType
struct ShapeCollection {  // hkpShapeCollection
    unsigned char base[0x20];           // 00
    havok::ContainerCalls container;    // 20
};
}  // namespace

extern "C" int sub_1410eec90(hkpShape* shape) {
    if (shape->type == kShapeConvexVertices) {
        auto* convex = (hkpConvexVerticesShape*)shape;
        if (convex->connectivity) return kSuccess;
        hkpConvexVerticesConnectivity* connectivity = hkpConvexVerticesConnectivityUtil_findConnectivity(convex);
        if (!connectivity) return kFailure;
        hkpConvexVerticesShape_setConnectivity(convex, connectivity, true);
        hkReferencedObject_RemoveReference(connectivity);
    } else if (shape->type == kShapeCollection) {
        const havok::ContainerCalls* container = &((ShapeCollection*)shape)->container;
        alignas(16) char buffer[havok::kShapeBufferSize];
        for (unsigned int key = container->getFirstKey(); key != kInvalidKey; key = container->getNextKey(key))
            if (sub_1410eec90((hkpShape*)container->getChildShape(key, buffer)) == kFailure) return kFailure;
    }
    return kSuccess;
}
