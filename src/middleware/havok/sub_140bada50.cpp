// name: hkpInertiaTensorComputer::computeShapeVolumeMassProperties  // src: HAVOK_SDK (declared in hkpInertiaTensorComputer.h (shape, mass, result); falls back to the shape's box when it has no volume)
// sub_140bada50: compute scaled mass properties with fallback
#include "types/hkReferencedObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bada50_outProps: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bada50_outProps {
    float volume;                        // 00  src: GUESS (medium)
    float mass;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char centerOfMass[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstInertiaColumn[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondInertiaColumn[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdInertiaColumn[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bada50_outProps) == 0x48, "Struct_140bada50_outProps layout");
}

extern "C" float DAT_141b5bdd0;
extern "C" void hkpInertiaTensorComputer_computeRecursiveShapeVolumeMassProperties(void* shape, void* transform, float thickness, void* massPropsOut);  // 140bae020
extern "C" void hkpMassProperties_scaleToMass_ae940(float s, float* p);  // 140bae940

namespace {
struct alignas(16) MassProps {
    union {
        struct {
            float volume;
            float mass;
            float pad[2];
        };
        uint64_t q0;
        __m128 row0;
    };
    __m128 centerOfMass;
    __m128 inertia0;
    __m128 inertia1;
    __m128 inertia2;
};

struct alignas(16) Mat34 {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 col3;
};
}

extern "C" void sub_140bada50(hkReferencedObject* shape, float targetMass, Struct_140bada50_outProps* outProps) {
    MassProps mp;
    Mat34 xf;

    __m128 zero = _mm_setzero_ps();
    xf.col0 = zero;
    xf.col1 = zero;
    xf.col2 = zero;
    mp.centerOfMass = zero;
    mp.inertia0 = zero;
    mp.inertia1 = zero;
    mp.inertia2 = zero;
    xf.col3 = zero;
    mp.q0 = 0;

    ((float*)&xf.col0)[0] = 1.0f;
    ((float*)&xf.col1)[1] = 1.0f;
    ((float*)&xf.col2)[2] = 1.0f;

    hkpInertiaTensorComputer_computeRecursiveShapeVolumeMassProperties(shape, &xf, 0.0f, &mp);
    if (mp.volume == 0.0f) {
        hkpInertiaTensorComputer_computeRecursiveShapeVolumeMassProperties(shape, &xf, kFloat_0p01_copy3, &mp);
        if (mp.volume == 0.0f)
            return;
    }

    hkpMassProperties_scaleToMass_ae940(targetMass / mp.volume, &mp.volume);
    float v = mp.volume;
    float m = mp.mass;
    outProps->volume = v;
    __m128 r1 = mp.centerOfMass;
    outProps->mass = m;
    __m128 r2 = mp.inertia0;
    (*(__m128*)&outProps->centerOfMass) = r1;
    __m128 r3 = mp.inertia1;
    (*(__m128*)&outProps->firstInertiaColumn) = r2;
    __m128 r4 = mp.inertia2;
    *(__m128*)&outProps->thirdInertiaColumn = r4;
    (*(__m128*)&outProps->secondInertiaColumn) = r3;
}
