// name: NiHalfSpaceBV::SphereReachesHalfSpace  // src: GUESS (confidence: low) (in NiHalfSpaceBV; the body tests a sphere, moved by a relative velocity for a time, against a plane)
// sub_140f3a090: returns true when the sphere already touches the half-space, or when it moves towards the plane
// fast enough to reach it within the given time.

namespace {
// a plane as this function reads it; src: SHAPE (normal at 08, constant at 14)
struct Struct_140f3a090_halfSpace {
    unsigned char _pad_0[0x8];
    float normalX;                      // 08  // src: GUESS (confidence: medium) (dotted with the sphere centre)
    float normalY;                      // 0C  // src: GUESS (confidence: medium)
    float normalZ;                      // 10  // src: GUESS (confidence: medium)
    float constant;                     // 14  // src: GUESS (confidence: medium) (subtracted from the dot product)
};
static_assert(sizeof(Struct_140f3a090_halfSpace) == 0x18, "Struct_140f3a090_halfSpace layout");

// a sphere as this function reads it; src: SHAPE (centre at 08, radius at 14)
struct Struct_140f3a090_sphere {
    unsigned char _pad_0[0x8];
    float centerX;                      // 08  // src: GUESS (confidence: medium)
    float centerY;                      // 0C  // src: GUESS (confidence: medium)
    float centerZ;                      // 10  // src: GUESS (confidence: medium)
    float radius;                       // 14  // src: GUESS (confidence: medium) (its negative is the bound)
};
static_assert(sizeof(Struct_140f3a090_sphere) == 0x18, "Struct_140f3a090_sphere layout");

// a 3-float vector; src: SHAPE
struct Struct_140f3a090_vector {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
};
static_assert(sizeof(Struct_140f3a090_vector) == 0xC, "Struct_140f3a090_vector layout");
}

extern "C" bool sub_140f3a090(float time /* src: GUESS (medium) */,
                              const Struct_140f3a090_halfSpace* halfSpace /* src: GUESS (medium) */,
                              const Struct_140f3a090_vector* velocityA /* src: GUESS (low) */,
                              const Struct_140f3a090_sphere* sphere /* src: GUESS (medium) */,
                              const Struct_140f3a090_vector* velocityB /* src: GUESS (low) */) {
    const float minDistance = -sphere->radius;
    const float distance = halfSpace->normalY * sphere->centerY + halfSpace->normalX * sphere->centerX +
                           halfSpace->normalZ * sphere->centerZ - halfSpace->constant;
    if (distance >= minDistance)
        return true;

    // speed of the relative motion along the plane normal
    const float speed = (velocityB->y - velocityA->y) * halfSpace->normalY +
                        (velocityB->x - velocityA->x) * halfSpace->normalX +
                        (velocityB->z - velocityA->z) * halfSpace->normalZ;
    if (!(speed > 0.0f))
        return false;
    return speed * time + distance >= minDistance;
}
