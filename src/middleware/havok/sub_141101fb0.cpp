// name: hkpTransformCollapseUtil::collapseTransforms_Shape  // src: GUESS (confidence: medium) (the shape's part of collapseTransforms; sub_1411019a0 calls it for each body)
// Makes a shape with fewer transforms: goes through lists and shapes that move another one, makes those anew whose child has changed, and lets
// sub_141102430 join a transform with what is below it. Returns the shape itself with one more reference if nothing changes.
#include "havok_array_copy.h"
#include "havok_shared_shapes.h"
#include "havok_transform_shapes.h"

using namespace havok::shapes;
using ShapeMap = clib::hkArrayOf<havok::SharedShape>;

extern "C" const Shape* hkpTransformCollapseUtil_collapseTransform(const Shape* shape, const Options* options, ShapeMap* map, Results* results);  // 141102430: joins transforms
extern "C" int crt_SharedShapeData_setReplacement(ShapeMap* map, const Shape* oldShape, const Shape* newShape);  // 141103230: notes a pair

extern "C" const Shape* sub_141101fb0(const Shape* shape, const Options* options, ShapeMap* map, Results* results) {
    for (int i = 0; i < map->size; ++i) {
        if (map->items[i].shape != shape)
            continue;
        if (const Shape* known = (const Shape*)map->items[i].collapsedShape) {
            AddReference(known);
            return known;
        }
        break;
    }

    if (shape->type == kList) {
        const ListShape* list = (const ListShape*)shape;
        const int count = list->container.getNumChildShapes();
        clib::hkArrayOf<const Shape*> children;
        havok::InitArray(children);
        bool isSame = true;
        for (int i = 0; i < count; ++i) {
            const Shape* child = list->children.items[i].shape;
            const Shape* newChild = sub_141101fb0(child, options, map, results);
            havok::ReserveOneMore<sizeof(void*)>(children);
            children.items[children.size] = newChild;
            ++children.size;
            if (newChild != child)
                isSame = false;
        }
        const Shape* result = shape;
        if (!isSame)
            result = hkpListShape_ctor_3ffa0(havok::AllocateObject<0x90>(), children.items, count, kReferenceChild);
        for (int i = 0; i < count; ++i) RemoveReference(children.items[i]);
        if (isSame)
            AddReference(shape);
        else
            crt_SharedShapeData_setReplacement(map, shape, result);
        havok::FreeArray<sizeof(void*)>(children);
        return result;
    }

    const Shape* child;
    switch (shape->type) {
    case kTransform:
        child = ((const TransformShape*)shape)->child;
        break;
    case kConvexTransform:
    case kConvexTranslate:
        child = ((const ConvexTransformShape*)shape)->child;
        break;
    default:
        AddReference(shape);
        return shape;
    }
    const Shape* newChild = sub_141101fb0(child, options, map, results);
    const Shape* changed = shape;
    if (child == newChild) {
        RemoveReference(newChild);
        AddReference(shape);
    } else {
        if (shape->type == kTransform)
            changed = hkpTransformShape_ctor(havok::AllocateObject<sizeof(TransformShape)>(), newChild, &((const TransformShape*)shape)->transform);
        else if (shape->type == kConvexTransform)
            changed = hkpConvexTransformShape_ctor(havok::AllocateObject<sizeof(ConvexTransformShape)>(), newChild, &((const ConvexTransformShape*)shape)->transform, kReferenceChild);
        else
            changed = NewTranslateShape(newChild, ((const ConvexTransformShape*)shape)->translation);
        RemoveReference(newChild);
        crt_SharedShapeData_setReplacement(map, shape, changed);
    }
    const Shape* result = hkpTransformCollapseUtil_collapseTransform(changed, options, map, results);
    RemoveReference(changed);
    return result;
}
