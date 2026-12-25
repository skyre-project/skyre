// name: hkpFixedBufferRayHitCollector::addRayHitImplementation  // src: HAVOK_SDK (the collector's static add function, names only; confidence: medium)
// sub_14115ba30: a ray hit something: the hit goes into the collector's fixed buffer. When the buffer is full it replaces
// the farthest hit, if the new one is nearer. The output also gets the root collidable and the path of shape keys from the
// root down to the shape that was hit.
#include "types/hkpFixedBufferRayHitCollector.h"
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkpCdBody.h"

namespace {
const uint32_t kInvalidShapeKey = 0xFFFFFFFF;  // src: GUESS (high) (ends the path of shape keys)

// The farthest hit in the buffer.
__forceinline hkpWorldRayCastOutput* Farthest(const hkpFixedBufferRayHitCollector* collector) {
    hkpWorldRayCastOutput* farthest = collector->rayCastOutputBase;
    for (int i = 1; i < collector->numOutputs; ++i) {
        hkpWorldRayCastOutput* output = collector->rayCastOutputBase + i;
        if (!(farthest->hitFraction >= output->hitFraction))
            farthest = output;
    }
    return farthest;
}

__forceinline const hkpCdBody* RootOf(const hkpCdBody* body) {
    while (body->parent)
        body = body->parent;
    return body;
}

__forceinline int DepthOf(const hkpCdBody* body) {
    int depth = 0;
    for (const hkpCdBody* parent = body->parent; parent; parent = parent->parent)
        ++depth;
    return depth;
}
}

extern "C" void sub_14115ba30(const hkpCdBody* body /* src: GUESS (high) */, const hkpShapeRayCastCollectorOutput* hit /* src: GUESS (high) */,
                              hkpFixedBufferRayHitCollector* collector /* src: GUESS (high) */) {
    hkpWorldRayCastOutput* output;
    if (collector->numOutputs < collector->capacity) {
        output = collector->nextFreeOutput;
        ++collector->numOutputs;
        collector->nextFreeOutput = output + 1;
    } else {
        output = Farthest(collector);
        if (!(output->hitFraction > hit->hitFraction))
            return;
    }

    output->hitFraction = hit->hitFraction;
    output->normal = hit->normal;
    output->extraInfo = hit->extraInfo;
    output->rootCollidable = collector->collidableOnPpu ? collector->collidableOnPpu : (hkpCollidable*)RootOf(body);

    // the keys from the root down: the body itself is the last; the root has none
    const int depth = DepthOf(body);
    output->shapeKeys[depth] = kInvalidShapeKey;
    for (int i = depth - 1; i >= 0; --i) {
        output->shapeKeys[i] = body->shapeKey;
        body = body->parent;
    }
}
