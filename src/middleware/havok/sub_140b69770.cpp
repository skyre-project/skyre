// name: hkpBoxMotion::getProjectedPointVelocity  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpMotion; Havok's name for it; CommonLib: GetProjectedPointVelocity)
// arm = cross(point - centerOfMassWorld(+0x70), normal); velOut = dot3(angVel(+0xf0), arm) + dot3(linVel(+0xe0),
// normal); the arm is rotated into local space (transpose of the rotation at +0x20..+0x40) and
// invVirtMassOut = dot3(inertiaInv(+0xd0) * local, local) + massInv(+0xd0 .w). SSE lane use follows retail.
#include <xmmintrin.h>

namespace {
// Struct_140b69770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b69770_self {
    unsigned char _pad_0[0x20];
    unsigned char firstColumn[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondColumn[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdColumn[0x30];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerOfMass[0x60];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char invInertiaAndMass[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b69770_self) == 0xF8, "Struct_140b69770_self layout");
}

extern "C" void sub_140b69770(Struct_140b69770_self* self, const __m128* point, const __m128* normal, float* velOut,
                              float* invVirtMassOut) {
    __m128 n = *normal;
    __m128 r = _mm_sub_ps(*point, *(const __m128*)&self->centerOfMass);
    __m128 c2 = *(const __m128*)&self->thirdColumn;

    __m128 arm = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(n, n, 0xd2), _mm_shuffle_ps(r, r, 0xc9)),
                            _mm_mul_ps(_mm_shuffle_ps(n, n, 0xc9), _mm_shuffle_ps(r, r, 0xd2)));

    __m128 lin = _mm_mul_ps((*(const __m128*)&self->linearVelocity), n);
    __m128 ang = _mm_mul_ps(*(const __m128*)&self->angularVelocity, arm);
    __m128 dl = _mm_add_ss(_mm_shuffle_ps(lin, lin, 0x55), lin);
    dl = _mm_add_ss(_mm_shuffle_ps(lin, lin, 0xaa), dl);
    __m128 da = _mm_add_ss(_mm_shuffle_ps(ang, ang, 0x55), ang);
    da = _mm_add_ss(_mm_shuffle_ps(ang, ang, 0xaa), da);
    __m128 vel = _mm_add_ps(_mm_shuffle_ps(da, da, 0x00), _mm_shuffle_ps(dl, dl, 0x00));

    __m128 c0 = (*(const __m128*)&self->firstColumn);
    __m128 c1 = (*(const __m128*)&self->secondColumn);
    __m128 lo = _mm_unpacklo_ps(c0, c1);
    __m128 hi = _mm_unpackhi_ps(c0, c1);
    __m128 rx = _mm_movelh_ps(lo, c2);
    __m128 rz = _mm_shuffle_ps(hi, c2, 0xe4);
    __m128 ry = _mm_shuffle_ps(_mm_movehl_ps(rx, lo), c2, 0xd4);
    __m128 local = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(ry, _mm_shuffle_ps(arm, arm, 0x55)), _mm_mul_ps(_mm_shuffle_ps(arm, arm, 0x00), rx)),
        _mm_mul_ps(_mm_shuffle_ps(arm, arm, 0xaa), rz));

    __m128 inertia = (*(const __m128*)&self->invInertiaAndMass);
    __m128 q = _mm_mul_ps(_mm_mul_ps(inertia, local), local);
    __m128 dq = _mm_add_ss(_mm_shuffle_ps(q, q, 0x55), q);
    dq = _mm_add_ss(_mm_shuffle_ps(q, q, 0xaa), dq);
    __m128 massInv = (*(const __m128*)&self->invInertiaAndMass);
    _mm_store_ss(velOut, vel);
    _mm_store_ss(invVirtMassOut,
                 _mm_add_ps(_mm_shuffle_ps(dq, dq, 0x00), _mm_shuffle_ps(massInv, massInv, 0xff)));
}
