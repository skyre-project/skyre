// name: hkpInertiaTensorComputer::computeCylinderVolumeMassProperties  // src: GUESS (confidence: high) (our declaration names it so; same arguments and work as the Havok function)
// sub_140c37c50: computes the volume mass properties of a solid cylinder between two axis points with the given radius and mass:
// builds one mass element rotated from +Z onto the axis and centred between the ends, then combines it into the result.
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c37c50_massProperties: hkpMassProperties as this function fills it; src: SHAPE (fields as accessed; names after the Havok)
struct Struct_140c37c50_massProperties {
    float volume;                       // 00  // src: GUESS (confidence: high) (pi r^2 h is stored here)
    float mass;                         // 04  // src: GUESS (confidence: high) (the mass argument is stored here)
    unsigned char _pad_8[0x8];
    __m128 centerOfMass;                // 10  // src: GUESS (confidence: high) (set to zero)
    __m128 inertiaTensor[3];            // 20  // src: GUESS (confidence: high) (diagonal filled, then scaled by mass)
};
static_assert(sizeof(Struct_140c37c50_massProperties) == 0x50, "Struct_140c37c50_massProperties layout");
static_assert(offsetof(Struct_140c37c50_massProperties, centerOfMass) == 0x10, "centerOfMass");
static_assert(offsetof(Struct_140c37c50_massProperties, inertiaTensor) == 0x20, "inertiaTensor");

// Struct_140c37c50_transform: hkTransform (rotation rows, translation); src: SHAPE
struct Struct_140c37c50_transform {
    __m128 rotation[3];                 // 00  // src: GUESS (confidence: high)
    __m128 translation;                 // 30  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140c37c50_transform) == 0x40, "Struct_140c37c50_transform layout");

// Struct_140c37c50_massElement: hkpMassElement (properties + transform); src: SHAPE
struct Struct_140c37c50_massElement {
    Struct_140c37c50_massProperties properties;  // 00
    Struct_140c37c50_transform transform;        // 50
};
static_assert(sizeof(Struct_140c37c50_massElement) == 0x90, "Struct_140c37c50_massElement layout");

// Struct_140c37c50_elementArray: hkInplaceArray<hkpMassElement, 1>; src: SHAPE
struct Struct_140c37c50_elementArray {
    Struct_140c37c50_massElement* data;       // 00
    int size;                                 // 08
    unsigned int capacityAndFlags;            // 0C  // src: GUESS (confidence: high) (bit 31 = do not deallocate)
    Struct_140c37c50_massElement storage[1];  // 10
};
static_assert(sizeof(Struct_140c37c50_elementArray) == 0xA0, "Struct_140c37c50_elementArray layout");
static_assert(offsetof(Struct_140c37c50_elementArray, storage) == 0x10, "storage");
}

extern "C" float SafeACos(float x);  // 140b21cb0
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" void hkRotation_set(void* rotation, void* quat);  // 140aa3f40
extern "C" void hkMatrix3_mul_ab1e0(void* matrix, const __m128* factor);  // 140aab1e0
extern "C" int hkpInertiaTensorComputer_combineMassProperties(const void* elements, void* result);  // 140c39070

extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be64;  // pi
extern "C" float DAT_141b5be00;  // 0.25
extern "C" float DAT_141895364;  // 1/3
extern "C" float DAT_141a11ef0;  // 0.99999
extern "C" __m128 DAT_1417ed6c0;  // float sign-clearing mask
extern "C" __m128 DAT_14325a870;  // (0, 0, 1, 0)
extern "C" __m128 DAT_141829430;  // (0.5, 0.5, 0.5, 0.5)
extern "C" void** DAT_1420bce08;  // the heap allocator object (its vtable pointer)

namespace {

const unsigned int kDontDeallocate = 0x80000000u;  // src: GUESS (confidence: high) (hkArray flag)
const unsigned int kCapacityMask = 0x3FFFFFFFu;  // src: GUESS (confidence: high) (hkArray capacity bits)

typedef void (*BufFreeFn)(void* self, void* p, int numBytes);

// hkSimdReal::getReal: goes through memory
static __forceinline float ToReal(__m128 v) {
    float f;
    _mm_store_ss(&f, v);
    return f;
}

// dot product of the first three lanes, broadcast
static __forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    s = _mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), s);
    return _mm_shuffle_ps(s, s, 0);
}

// hkVector4::normalize3 with one Newton step on rsqrt; zero length gives zero
static __forceinline __m128 Normalize3(__m128 v) {
    __m128 len2 = Dot3(v, v);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), r),
                            _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(len2, r), r)));
    inv = _mm_andnot_ps(_mm_cmpeq_ss(len2, _mm_setzero_ps()), inv);
    return _mm_mul_ps(v, _mm_shuffle_ps(inv, inv, 0));
}

static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

static __forceinline float Abs(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), kMask_AllA));
}

}  // namespace

extern "C" int sub_140c37c50(const __m128* startAxis /* src: GUESS (high) */, const __m128* endAxis /* src: GUESS (high) */,
                             float radius /* src: GUESS (high) */, float mass /* src: GUESS (high) */,
                             Struct_140c37c50_massProperties* result /* src: GUESS (high) */) {
    if (!(mass > 0.0f) || !(radius > 0.0f))
        return 1;

    __m128 axis = _mm_sub_ps(*endAxis, *startAxis);
    const float height = ToReal(_mm_sqrt_ss(Dot3(axis, axis)));
    if (!(height > 0.0f))
        return 1;
    axis = Normalize3(axis);

    // Rotation that turns +Z onto the cylinder axis.
    const __m128 zAxis = g_StaticInit_Mat4Global_vector_2;
    Struct_140c37c50_transform transform;
    const float cosAngle = ToReal(Dot3(zAxis, axis));
    if (Abs(cosAngle) >= kFloat_0p99999) {
        transform.rotation[0] = _mm_setzero_ps();
        transform.rotation[1] = _mm_setzero_ps();
        transform.rotation[2] = _mm_setzero_ps();
        transform.rotation[0].m128_f32[0] = 1.0f;
        transform.rotation[1].m128_f32[1] = 1.0f;
        transform.rotation[2].m128_f32[2] = 1.0f;
    } else {
        __m128 rotationAxis = Normalize3(Cross(zAxis, axis));
        const float angle = SafeACos(ToReal(Dot3(zAxis, axis)));
        __m128 quat;
        hkQuaternion_setAxisAngle(&quat, &rotationAxis, angle);
        hkRotation_set(transform.rotation, &quat);
    }
    transform.translation = _mm_mul_ps(_mm_add_ps(*startAxis, *endAxis), kVec4_0p5);

    Struct_140c37c50_elementArray elements;
    elements.data = elements.storage;
    elements.size = 1;
    elements.capacityAndFlags = kDontDeallocate | 1;

    Struct_140c37c50_massElement& element = elements.storage[0];
    element.properties.volume = 0.0f;
    element.properties.mass = 0.0f;
    element.properties.centerOfMass = _mm_setzero_ps();
    element.transform = transform;

    // Solid cylinder along Z: Ixx = Iyy = h^2/12 + r^2/4, Izz = r^2/2 (per unit mass).
    const float radiusSq = radius * radius;
    const float sideInertia = height * kFloat_0p5_copy3 * height * kFloat_0p5_copy3 * kFloat_0p3333333 + radiusSq * kFloat_0p25;
    element.properties.inertiaTensor[0] = _mm_setzero_ps();
    element.properties.inertiaTensor[1] = _mm_setzero_ps();
    element.properties.inertiaTensor[2] = _mm_setzero_ps();
    element.properties.inertiaTensor[2].m128_f32[2] = radiusSq * kFloat_0p5_copy3;
    element.properties.inertiaTensor[0].m128_f32[0] = sideInertia;
    element.properties.inertiaTensor[1].m128_f32[1] = sideInertia;

    __m128 massFactor = _mm_set1_ps(mass);
    hkMatrix3_mul_ab1e0(element.properties.inertiaTensor, &massFactor);

    element.properties.volume = radius * kFloat_3p141593 * radius * height;
    element.properties.mass = mass;
    element.properties.centerOfMass = _mm_setzero_ps();

    hkpInertiaTensorComputer_combineMassProperties(&elements, result);

    elements.size = 0;
    if (!(elements.capacityAndFlags & kDontDeallocate)) {
        const int numBytes = int(sizeof(Struct_140c37c50_massElement)) * int(elements.capacityAndFlags & kCapacityMask);
        ((BufFreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, elements.data, numBytes);
    }
    return 0;
}
