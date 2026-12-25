// name: hkpInertiaTensorComputer::computeCapsuleVolumeMassProperties  // src: GUESS (confidence: high) (called for capsules by the shape mass computer 140bae020; same arguments as the other compute*VolumeMassProperties)
// sub_140c365d0: the mass properties of a solid capsule: a cylinder along the axis plus two half spheres at its ends,
// the mass shared by volume. Each part is a mass element turned so that local z runs along the axis, placed at its
// centre; the elements are then combined. Fails (returns 1) for a mass or radius that is not positive.
#include "havok_simd.h"
#include "havok_object.h"
#include "havok_mass_properties.h"

namespace {
typedef havok::MassElement Element;
typedef havok::MassProperties Properties;

struct Struct_140c365d0_elements {  // hkInplaceArray<hkpMassElement, 3>  src: HAVOK_SDK (name only)
    clib::hkArrayOf<Element> array;     // 00
    Element storage[3];                 // 10
};
static_assert(offsetof(Struct_140c365d0_elements, storage) == 0x10 && sizeof(Struct_140c365d0_elements) == 0x1C0,
              "Struct_140c365d0_elements layout");

typedef Struct_140c365d0_elements Elements;

constexpr float kPi = 3.14159274f;
constexpr float kFourThirdsPi = 4.18879032f;
constexpr float kParallel = 0.99999f;
constexpr float kHemisphereCenter = 0.375f;  // of the radius, from the flat side

inline __m128& V(clib::hkVector4f& v) { return hksimd::Vec(v); }

// hkpMassElement(): no mass, identity transform
inline void InitElement(Element& element) {
    Properties& properties = element.properties;
    properties.volume = 0.0f;
    properties.mass = 0.0f;
    V(properties.centerOfMass) = _mm_setzero_ps();
    V(properties.inertiaTensor.col0) = _mm_setzero_ps();
    V(properties.inertiaTensor.col1) = _mm_setzero_ps();
    V(properties.inertiaTensor.col2) = _mm_setzero_ps();
    clib::hkTransformf& transform = element.transform;
    V(transform.rotation.col0) = _mm_setzero_ps();
    V(transform.rotation.col1) = _mm_setzero_ps();
    V(transform.rotation.col2) = _mm_setzero_ps();
    transform.rotation.col0.x = 1.0f;
    transform.rotation.col1.y = 1.0f;
    transform.rotation.col2.z = 1.0f;
    V(transform.translation) = _mm_setzero_ps();
}

// elements.pushBack(element), copying the parts retail copies
inline void Push(Elements& elements, const Element& element) {
    havok::ReserveOneMore<(int)sizeof(Element)>(elements.array);
    if (Element* slot = elements.array.items + elements.array.size) {
        slot->properties.volume = element.properties.volume;
        slot->properties.mass = element.properties.mass;
        _mm_storeu_ps((float*)&slot->properties.centerOfMass, hksimd::Vec(element.properties.centerOfMass));  // retail: movups
        slot->properties.inertiaTensor = element.properties.inertiaTensor;
        slot->transform = element.transform;
    }
    ++elements.array.size;
}
}  // namespace

extern "C" float SafeACos(float cosine);  // 140b21cb0: acos, clamped
extern "C" void hkQuaternion_setAxisAngle(__m128* quaternion, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle
extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set  src: LE_MAP
extern "C" void hkVector4_setRotatedDir(__m128* result, const clib::hkMatrix3f* rotation, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir
extern "C" void hkMatrix3_mul_ab1e0(clib::hkMatrix3f* self, const __m128* factor);  // 140aab1e0: hkMatrix3::mul
extern "C" int hkpInertiaTensorComputer_computeSphereVolumeMassProperties(float radius, float mass, Properties* result);  // 140c36420: computeSphereVolumeMassProperties
extern "C" void ApplyParallelAxisInertia(const clib::hkVector4f* shift, float mass, clib::hkMatrix3f* inertia);  // 140c39690: moves an inertia tensor by a shift
extern "C" int hkpInertiaTensorComputer_combineMassProperties(const clib::hkArrayOf<Element>* elements, Properties* result);  // 140c39070: combineMassProperties

extern "C" int sub_140c365d0(const __m128* startAxis /* src: GUESS (high) */, const __m128* endAxis /* src: GUESS (high) */,
                             float radius /* src: GUESS (high) */, float mass /* src: GUESS (high) */, Properties* result /* src: GUESS (high) */) {
    using namespace hksimd;
    if (!(mass > 0.0f) || !(radius > 0.0f))
        return 1;

    // the rotation that takes z to the axis
    __m128 axis = _mm_sub_ps(*endAxis, *startAxis);
    const float height = Sqrt(Dot3(axis, axis));
    alignas(16) clib::hkMatrix3f rotation;
    bool turned = false;
    if (height > 0.0f) {
        axis = _mm_mul_ps(axis, _mm_set1_ps(FastReciprocalSqrt(Dot3(axis, axis))));
        const __m128 zAxis = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        const float cosine = Dot3(axis, zAxis);
        if (!(_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cosine), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)))) >= kParallel)) {
            const __m128 turnAxis = Cross(zAxis, axis);
            alignas(16) __m128 unitAxis = _mm_mul_ps(turnAxis, _mm_set1_ps(FastReciprocalSqrt(Dot3(turnAxis, turnAxis))));
            alignas(16) __m128 quaternion;
            hkQuaternion_setAxisAngle(&quaternion, &unitAxis, SafeACos(Dot3(axis, zAxis)));
            hkRotation_set(&rotation, &quaternion);
            turned = true;
        }
    }
    if (!turned) {
        V(rotation.col2) = _mm_setzero_ps();
        V(rotation.col1) = _mm_setzero_ps();
        V(rotation.col0) = _mm_setzero_ps();
        rotation.col2.z = 1.0f;
        rotation.col1.y = 1.0f;
        rotation.col0.x = 1.0f;
    }

    // the mass of each part by its volume
    const __m128 center = _mm_mul_ps(_mm_add_ps(*startAxis, *endAxis), _mm_set1_ps(0.5f));
    const float cylinderVolume = radius * kPi * radius * height;
    const float sphereVolume = radius * kFourThirdsPi * radius * radius;
    const float perVolume = 1.0f / (cylinderVolume + sphereVolume);
    const float cylinderMass = cylinderVolume * mass * perVolume;
    const float sphereMass = sphereVolume * mass * perVolume;

    alignas(16) Elements elements;
    elements.array.items = elements.storage;
    elements.array.capacityAndFlags = havok::kArrayDontFree | 3;
    elements.array.size = 0;
    for (int i = 0; i < 3; ++i)
        InitElement(elements.storage[i]);

    // the cylinder
    alignas(16) Element element;
    alignas(16) __m128 factor;
    const float halfHeight = height * 0.5f;
    element.transform.rotation = rotation;
    V(element.transform.translation) = center;
    element.properties.volume = 0.0f;
    element.properties.mass = 0.0f;
    V(element.properties.centerOfMass) = _mm_setzero_ps();
    V(element.properties.inertiaTensor.col0) = _mm_setzero_ps();
    V(element.properties.inertiaTensor.col1) = _mm_setzero_ps();
    V(element.properties.inertiaTensor.col2) = _mm_setzero_ps();
    const float radiusSq = radius * radius;
    element.properties.inertiaTensor.col2.z = radiusSq * 0.5f;
    const float across = halfHeight * height * 0.5f * 0.333333343f + radiusSq * 0.25f;
    factor = _mm_set1_ps(cylinderMass);
    element.properties.inertiaTensor.col0.x = across;
    element.properties.inertiaTensor.col1.y = across;
    hkMatrix3_mul_ab1e0(&element.properties.inertiaTensor, &factor);
    element.properties.volume = cylinderVolume;
    element.properties.mass = cylinderMass;
    V(element.properties.centerOfMass) = _mm_setzero_ps();
    Push(elements, element);

    // the two half spheres, their centres of mass 3/8 of the radius out from the cylinder's ends
    const float hemisphereMass = sphereMass * 0.5f;
    for (int end = 0; end < 2; ++end) {
        const float offset = end == 0 ? halfHeight : -halfHeight;
        element.transform.rotation = rotation;
        V(element.transform.translation) = center;
        alignas(16) __m128 shift = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_setzero_ps(), _mm_set_ss(offset)), _mm_setzero_ps());
        element.properties.volume = 0.0f;
        element.properties.mass = 0.0f;
        V(element.properties.centerOfMass) = _mm_setzero_ps();
        V(element.properties.inertiaTensor.col0) = _mm_setzero_ps();
        V(element.properties.inertiaTensor.col1) = _mm_setzero_ps();
        V(element.properties.inertiaTensor.col2) = _mm_setzero_ps();
        hkVector4_setRotatedDir(&shift, &rotation, &shift);
        shift = _mm_add_ps(shift, V(element.transform.translation));
        V(element.transform.translation) = shift;
        alignas(16) Properties sphere;
        V(sphere.inertiaTensor.col0) = _mm_setzero_ps();
        V(sphere.inertiaTensor.col1) = _mm_setzero_ps();
        V(sphere.inertiaTensor.col2) = _mm_setzero_ps();
        const float centerZ = end == 0 ? radius * kHemisphereCenter : radius * -kHemisphereCenter;
        V(element.properties.centerOfMass) = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_setzero_ps(), _mm_set_ss(centerZ)), _mm_setzero_ps());
        hkpInertiaTensorComputer_computeSphereVolumeMassProperties(radius, sphereMass, &sphere);
        element.properties.inertiaTensor = sphere.inertiaTensor;
        factor = _mm_set1_ps(0.5f);
        hkMatrix3_mul_ab1e0(&element.properties.inertiaTensor, &factor);
        ApplyParallelAxisInertia(&element.properties.centerOfMass, hemisphereMass, &element.properties.inertiaTensor);
        element.properties.mass = hemisphereMass;
        element.properties.volume = sphereVolume * 0.5f;
        Push(elements, element);
    }

    hkpInertiaTensorComputer_combineMassProperties(&elements.array, result);
    elements.array.size = 0;
    if (elements.array.capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(elements.array.data, (elements.array.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(Element));
    return 0;
}
