// name: hkpTriangleShape::getCollisionSpheresImpl  // src: LE_MAP (?getCollisionSpheresImpl@hkpTriangleShape@@UBEPBVhkSphere@@PAV2@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Writes the spheres that stand in for the triangle in collision tests: one per corner and, for an extruded triangle, one
// per corner of the far side. All have the shape's convex radius, stored in w.
#include <intrin.h>

struct TriangleShape {  // hkpTriangleShape
    char unk00[0x20];
    int radius;  // 20  a float, copied as raw bits
    char unk24[7];
    char isExtruded;  // 2B
    char unk2C[4];
    __m128 vertexA;                     // 30
    __m128 vertexB;                     // 40
    __m128 vertexC;                     // 50
    __m128 extrusion;                   // 60
};

static __forceinline void SetSphere(__m128& sphere, __m128 center, const TriangleShape* shape) {
    sphere = center;
    sphere.m128_i32[3] = shape->radius;
}

extern "C" __m128* sub_140b44460(TriangleShape* self, __m128* spheres) {
    SetSphere(spheres[0], self->vertexA, self);
    SetSphere(spheres[1], self->vertexB, self);
    SetSphere(spheres[2], self->vertexC, self);
    if (self->isExtruded) {
        SetSphere(spheres[3], _mm_add_ps(self->extrusion, self->vertexA), self);
        SetSphere(spheres[4], _mm_add_ps(self->extrusion, self->vertexB), self);
        SetSphere(spheres[5], _mm_add_ps(self->vertexC, self->extrusion), self);
    }
    return spheres;
}
