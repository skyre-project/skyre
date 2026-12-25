// name: hkpTransformCollapseUtil::collapseTransforms  // src: HAVOK_SDK (the library declares it for an array of bodies, with options and results; sub_1411018e0 is the one for a single body)
// Simplifies the shapes of several bodies by folding transforms into them. Shapes that occur more than once stay shared.
#include "havok_shared_shapes.h"
#include "types/hkpRigidBody.h"

struct TransformCollapseOptions;  // hkpTransformCollapseUtil::Options
struct TransformCollapseResults;  // hkpTransformCollapseUtil::Results

extern "C" void sub_1411018d0(TransformCollapseResults* self);  // clears them
extern "C" void crt_SharedShapeData_recursivelyParseShapeReferences(clib::hkArrayOf<havok::SharedShape>* shared, const hkpShape* shape);  // 141102ea0: counts a shape and those inside of it
extern "C" hkpShape* hkpTransformCollapseUtil_collapseTransforms_Shape(hkpShape* shape, const TransformCollapseOptions* options, clib::hkArrayOf<havok::SharedShape>* shared,
                                                                       TransformCollapseResults* results);  // collapseShapesRecursively

extern "C" int sub_1411019a0(const clib::hkArrayOf<hkpRigidBody*>* bodies, const TransformCollapseOptions* options, TransformCollapseResults* results) {
    constexpr int kSuccess = 0;  // hkResult
    sub_1411018d0(results);
    clib::hkArrayOf<havok::SharedShape> shared;
    shared.data = nullptr;
    shared.size = 0;
    shared.capacityAndFlags = havok::kArrayDontFree;
    for (int i = 0; i < bodies->size; ++i) crt_SharedShapeData_recursivelyParseShapeReferences(&shared, bodies->items[i]->collidable.shape);
    havok::RemoveSingleReferences(shared);

    for (int i = 0; i < bodies->size; ++i) {
        hkpRigidBody* body = bodies->items[i];
        hkpShape* oldShape = body->collidable.shape;
        hkpShape* newShape = hkpTransformCollapseUtil_collapseTransforms_Shape(oldShape, options, &shared, results);
        hkReferencedObject_RemoveReference(oldShape);
        body->collidable.shape = newShape;
    }

    for (int i = 0; i < shared.size; ++i) havok::ReleaseShapes(shared, i);
    havok::FreeArray<(int)sizeof(havok::SharedShape)>(shared);
    return kSuccess;
}
