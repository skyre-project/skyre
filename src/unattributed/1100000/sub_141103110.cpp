// name: hkpTransformCollapseUtil::getNumReferences  // src: GUESS (confidence: medium) (collapseTransform, sub_141102430, compares it with the threshold for shared shapes)
// How often a shape that is used more than once occurs; 0 for any other shape.
#include "havok_shared_shapes.h"

extern "C" int sub_141103110(const clib::hkArrayOf<havok::SharedShape>* shared, const void* shape) {
    for (int i = 0; i < shared->size; ++i)
        if (shared->items[i].shape == shape || shared->items[i].collapsedShape == shape)
            return shared->items[i].numReferences;
    return 0;
}
