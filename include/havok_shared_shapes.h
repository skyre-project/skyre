// havok_shared_shapes.h -- what hkpTransformCollapseUtil remembers while it folds transforms into shapes: the shapes that are used
// more than once, so that their folded copies can be shared as well.
// Names src: HAVOK_SDK (_SharedShapeData) and GUESS (confidence: medium) for the fields
#pragma once
#include "havok_object.h"

namespace havok {

struct SharedShape {       // two references to shapes and how often the first one occurs
    void* shape;           // 00
    void* collapsedShape;  // 08
    int numReferences;     // 10
    unsigned int pad14;    // 14
};
static_assert(sizeof(SharedShape) == 0x18, "SharedShape layout");

__forceinline void ReleaseShapes(const clib::hkArrayOf<SharedShape>& shared, int i) {
    if (shared.items[i].shape) hkReferencedObject_RemoveReference(shared.items[i].shape);
    if (shared.items[i].collapsedShape) hkReferencedObject_RemoveReference(shared.items[i].collapsedShape);
}

// Forgets the shapes that occur only once: they need not be shared (removeSingleReferencedShapeData).
__forceinline void RemoveSingleReferences(clib::hkArrayOf<SharedShape>& shared) {
    for (int i = shared.size - 1; i >= 0; --i) {
        if (shared.items[i].numReferences >= 2) continue;
        ReleaseShapes(shared, i);
        const int last = --shared.size;
        if (last != i) shared.items[i] = shared.items[last];
    }
}

}  // namespace havok
