// name: hkpInertiaTensorComputer::setShapeVolumeMassProperties  // src: HAVOK_SDK (declared in hkpInertiaTensorComputer.h (shape, mass, bodyInfo); the ball guns' fireGun uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_140badb60_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140badb60_b {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
};
}

namespace {
// Struct_140badb60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140badb60_a3 {
    unsigned char _pad_0[0x60];
    unsigned char firstInertiaColumn[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondInertiaColumn[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdInertiaColumn[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_140badb60_a3) == 0xA4, "Struct_140badb60_a3 layout");
}

extern "C" long long hkpInertiaTensorComputer_computeShapeVolumeMassProperties(long long, float, void*);  // 140bada50

namespace {
struct Buf {
    unsigned long long q;
    unsigned char pad[8];
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
};
}

// sub_140badb60: zero a local out-buffer, call sub_140bada50 into it, copy fields into a3.
extern "C" long long sub_140badb60(long long shape, float mass, Struct_140badb60_a3* bodyInfo) {  // a2 arrives in xmm1 and is passed on
    Buf b;
    __m128 z = _mm_setzero_ps();
    b.q = 0;
    b.v0 = z;
    b.v1 = z;
    b.v2 = z;
    b.v3 = z;
    long long result = hkpInertiaTensorComputer_computeShapeVolumeMassProperties(shape, mass, &b);
    float f = ((Struct_140badb60_b*)(&b))->unk24;
    __m128 centerOfMass = b.v0;
    bodyInfo->unkA0 = f;
    __m128 firstAxis = b.v1;
    (*(__m128*)&bodyInfo->centerOfMass) = centerOfMass;
    __m128 secondAxis = b.v2;
    (*(__m128*)&bodyInfo->firstInertiaColumn) = firstAxis;
    (*(__m128*)&bodyInfo->thirdInertiaColumn) = b.v3;
    (*(__m128*)&bodyInfo->secondInertiaColumn) = secondAxis;
    return result;
}
