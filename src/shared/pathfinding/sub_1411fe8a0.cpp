// name: SumAvoidanceShapeWeights  // src: GUESS (confidence: medium) (loops shape records, tests sphere/capsule distance against radius, sums linear falloff weights)
#include "types/Struct_1407a9f20.h"
#include "skd_ints.h"
// sub_1411fe8a0: sum a falloff weight over a list of influence shapes (0x24-byte records: segment A(3) B(3),
// radius, weight, type) for query point a2: type 1 is a capsule segment, types 0/2 are spheres around A.
// weight_i = (1 - distSq/radius^2) * w_i when distSq < radius^2, else 0.
struct Shape {
    float a[3];                         // +0x00
    float b[3];                         // +0x0c
    float radius;                       // +0x18
    float weight;                       // +0x1c
    int type;                           // +0x20
};

extern "C" float sub_1411fe8a0(Struct_1407a9f20* shapeList /* src: GUESS (medium) */, const float* point /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: shapeList -> Struct_1407a9f20)
    unsigned shapeCount = shapeList->entryCount;  // src: GUESS (medium)
    float weightSum = 0.0f;  // src: GUESS (medium)
    if (shapeCount) {
        const Shape* shape = *(const Shape**)shapeList;  // src: GUESS (medium)
        unsigned fltmax = 0x7F7FFFFF;
        float maxf = *(float*)&fltmax;
        s64 remaining = shapeCount;  // src: GUESS (medium)
        for (;;) {
            float distSq = maxf;  // src: GUESS (medium)
            float radiusSq = shape->radius * shape->radius;  // src: GUESS (medium)
            if (radiusSq > 0.0f) {
                int t = shape->type;
                if (t == 0 || t == 2) {
                    distSq = ((shape->a[1] - point[1]) * (shape->a[1] - point[1]) + (shape->a[0] - point[0]) * (shape->a[0] - point[0])) + (shape->a[2] - point[2]) * (shape->a[2] - point[2]);
                } else if (t == 1) {
                    float dy = shape->b[1] - shape->a[1];
                    float dz = shape->b[2] - shape->a[2];
                    float dx = shape->b[0] - shape->a[0];
                    float wy = point[1] - shape->a[1];
                    float wx = point[0] - shape->a[0];
                    float wz = point[2] - shape->a[2];
                    float len2 = (dy * dy + dx * dx) + dz * dz;
                    float dot = (wy * dy + wx * dx) + wz * dz;
                    if (dot >= 0.0f) {
                        if (dot <= len2)
                            distSq = ((wx * wx + wy * wy) + wz * wz) - (dot * dot) / len2;
                        else
                            distSq = ((point[1] - shape->b[1]) * (point[1] - shape->b[1]) + (point[0] - shape->b[0]) * (point[0] - shape->b[0])) + (point[2] - shape->b[2]) * (point[2] - shape->b[2]);
                    } else {
                        distSq = (wx * wx + wy * wy) + wz * wz;
                    }
                }
            }
            float falloff = 0.0f;  // src: GUESS (medium)
            if (distSq < radiusSq)
                falloff = (1.0f - distSq / radiusSq) * shape->weight;
            shape++;
            weightSum += falloff;
            if (!--remaining)
                return weightSum;  // src: GUESS (low)
        }
    }
    return 0.0f;
}
