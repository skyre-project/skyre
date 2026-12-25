// name: hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback  // src: GUESS (confidence: high) (called for atoms of type 0x1B, with the parameters the library's header declares; scales masses and inertia of both bodies)
// Makes both bodies lighter or heavier for the answer to a collision: scales the inverse masses and the inverse inertia.
#include "havok_simd.h"
#include "types/hkpMassChangerModifierConstraintAtom.h"
#include "types/hkpSimpleConstraintInfoInitInput.h"

struct hkContactPoint;
struct hkpBodyVelocity;

extern "C" void hkMatrix3_mul_ab1e0(clib::hkMatrix3f* self, const __m128* factor);  // 140aab1e0: hkMatrix3::mul
extern "C" void hkMatrix3_setMul(clib::hkMatrix3f* result, const clib::hkMatrix3f* a, const clib::hkMatrix3f* b);  // 140aaae50: a * b
extern "C" void hkMatrix3_setMulInverse(clib::hkMatrix3f* result, const clib::hkMatrix3f* a, const clib::hkMatrix3f* b);  // 140aaaeb0: a * transpose(b)
extern "C" void hkMatrix3_setMulInverseMul(clib::hkMatrix3f* result, const clib::hkMatrix3f* a, const clib::hkMatrix3f* b);  // 140aaaf50: transpose(a) * b

namespace {

__forceinline void ScaleMasses(hkpSimpleConstraintInfoInitInput& body, const clib::hkVector4f& factor) {
    hksimd::Vec(body.invMasses) = _mm_mul_ps(hksimd::Vec(body.invMasses), hksimd::Vec(factor));
    if (factor.x == factor.y && factor.y == factor.z) {
        const __m128 all = _mm_set1_ps(factor.x);
        hkMatrix3_mul_ab1e0(&body.invInertia, &all);
        return;
    }
    // The factors belong to the axes of the body: turn the inertia there, scale it, turn it back.
    const clib::hkMatrix3f* rotation = &body.transform->rotation;
    clib::hkMatrix3f halfTurned;
    clib::hkMatrix3f local;
    hkMatrix3_setMulInverseMul(&halfTurned, rotation, &body.invInertia);
    hkMatrix3_setMul(&local, &halfTurned, rotation);
    local.col0.x *= factor.x;
    local.col1.y *= factor.y;
    local.col2.z *= factor.z;
    hkMatrix3_setMulInverse(&halfTurned, &local, rotation);
    hkMatrix3_setMul(&body.invInertia, rotation, &halfTurned);
}

}  // namespace

extern "C" void sub_140b70590(const hkpMassChangerModifierConstraintAtom* self, const hkContactPoint* point, hkpSimpleConstraintInfoInitInput& infoA,
                              hkpBodyVelocity* velocityA, hkpSimpleConstraintInfoInitInput& infoB, hkpBodyVelocity* velocityB) {
    ScaleMasses(infoA, self->factorA);
    ScaleMasses(infoB, self->factorB);
}
