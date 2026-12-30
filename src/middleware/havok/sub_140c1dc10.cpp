// name: hkSolver_SolveBallSocketChain_140c1dc10  // src: GUESS (confidence: medium) (Havok constraint solver sub-solver (schema types 0x1e-0x20 in sub_140c1ab60 / sub_140c12e20): tridiagonal forward/back substitution over a chain of n links, applying impulses to the velocity accumulators)
// Schema layout (a4): u16 n at +2, tau at +8, damping at +0xc; n jacobians of three vectors (0x30) from +0x10;
// n triples {lower, diagonal, upper} (0xc); n+1 temporaries; n+1 accumulator offsets (relative to a3).
// Pass 1 (forward): for link i between accumulators A = offs[i], B = offs[i+1] computes the velocity error along
// the jacobian from the accumulator velocities (+0x10 linear, +0x20 angular, minus the +0x40 / +0x50 parts),
// and temp[i+1] = (tau * rhs - error - temp[i] * lower) / diagonal.
// Pass 2 (backward): lambda = temp[k+1] - prevLambda * upper; applies it (scaled by the inverse masses at +0x30)
// to A and B and accumulates it into results[k].
// The second argument is not read.
#include <xmmintrin.h>

namespace {
// Struct_140c1dc10_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1dc10_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140c1dc10_unk10_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1dc10_unk10_el_2 {
    unsigned char unk00[0x3C];  // 00
};
}

namespace {
// Struct_140c1dc10_unk14_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c1dc10_unk14_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140c1dc10_a4_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1dc10_a4_3 {
    unsigned char _pad_0[0x10];
    unsigned char jacobians[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char accumulatorOffsets[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1dc10_a4_3) == 0x18, "Struct_140c1dc10_a4_3 layout");
}

namespace {
// Struct_140c1dc10_a4_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1dc10_a4_2 {
    unsigned char _pad_0[0x2];
    unsigned short linkCount;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float tau;                        // 08  src: GUESS (low)
    float damping;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c1dc10_a4_2) == 0x10, "Struct_140c1dc10_a4_2 layout");
}

namespace {
// Struct_140c1dc10_A: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c1dc10_A {
    unsigned char _pad_0[0x10];
    unsigned char linearVelocity[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char invMasses[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sumLinearVelocity[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sumAngularVelocity[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c1dc10_A) == 0x58, "Struct_140c1dc10_A layout");
}

namespace {
// Struct_140c1dc10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c1dc10_a1 {
    unsigned char _pad_0[0x40];
    float biasFactor;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140c1dc10_a1) == 0x44, "Struct_140c1dc10_a1 layout");
}

namespace {
// Struct_140c1dc10_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c1dc10_a4 {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
    unsigned char _pad_4[0x4];
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_140c1dc10_a4) == 0x10, "Struct_140c1dc10_a4 layout");
}

namespace {
__forceinline float sum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}
}  // namespace

extern "C" void sub_140c1dc10(Struct_140c1dc10_a1* info /* src: GUESS (medium) */, void* step, char* bodies /* src: GUESS (medium) */, Struct_140c1dc10_a4_2* element /* src: GUESS (medium) */, float* results) {
    unsigned n = element->linkCount;
    __m128* jac = (__m128*)((Struct_140c1dc10_a4_3*)element)->jacobians;
    float* tri = (float*)&((Struct_140c1dc10_unk10_el*)(((Struct_140c1dc10_a4_3*)element)->jacobians))[(unsigned long long)n];
    float* temp = (float*)&((Struct_140c1dc10_unk10_el_2*)(((Struct_140c1dc10_a4_3*)element)->jacobians))[(unsigned long long)n];
    unsigned* offs = (unsigned*)&((Struct_140c1dc10_unk14_el*)(((Struct_140c1dc10_a4_3*)element)->accumulatorOffsets))[(unsigned long long)n];
    temp[0] = 0.0f;
    if ((int)n > 0) {
        for (long long i = 0; i < (int)n; ++i) {
            Struct_140c1dc10_A* A = (Struct_140c1dc10_A*)(bodies + offs[i]);
            Struct_140c1dc10_A* B = (Struct_140c1dc10_A*)(bodies + offs[i + 1]);
            float tau = element->tau;
            __m128* J = jac + 3 * i;
            __m128 A50 = *(__m128*)A->sumAngularVelocity;
            __m128 B50 = *(__m128*)B->sumAngularVelocity;
            __m128 A40 = *(__m128*)A->sumLinearVelocity;
            __m128 angA = _mm_mul_ps(_mm_sub_ps(*(__m128*)A->angularVelocity, A50), J[1]);
            __m128 angB = _mm_mul_ps(_mm_sub_ps(*(__m128*)B->angularVelocity, B50), J[2]);
            __m128 bias = _mm_add_ps(_mm_mul_ps(B50, J[2]), _mm_mul_ps(A50, J[1]));
            __m128 linB = _mm_sub_ps(*(__m128*)B->linearVelocity, *(__m128*)B->sumLinearVelocity);
            __m128 vel = _mm_add_ps(angA, angB);
            __m128 lin = _mm_sub_ps(_mm_sub_ps(*(__m128*)A->linearVelocity, A40), linB);
            float k = tau * info->biasFactor;
            bias = _mm_add_ps(bias, _mm_mul_ps(_mm_sub_ps(A40, *(__m128*)B->sumLinearVelocity), J[0]));
            vel = _mm_add_ps(vel, _mm_mul_ps(lin, J[0]));
            float rhs = tau * ((float*)J)[3];
            bias = _mm_mul_ps(bias, _mm_set1_ps(k));
            float prev = temp[i] * tri[3 * i];
            vel = _mm_add_ps(_mm_mul_ps(vel, _mm_set1_ps(element->damping)), bias);
            float err = rhs - sum3(vel);
            temp[i + 1] = (err - prev) / tri[3 * i + 1];
        }
    }
    float lambda = 0.0f;
    for (long long k = (long long)(int)(n - 1); k >= 0; --k) {
        Struct_140c1dc10_A* A = (Struct_140c1dc10_A*)(bodies + offs[k]);
        float carry = lambda * tri[3 * k + 2];
        Struct_140c1dc10_A* B = (Struct_140c1dc10_A*)(bodies + offs[k + 1]);
        lambda = temp[k + 1] - carry;
        __m128* J = jac + 3 * k;
        __m128 l4 = _mm_set1_ps(lambda);
        __m128 ia = _mm_mul_ps(*(__m128*)A->invMasses, l4);
        __m128 ib = _mm_mul_ps(*(__m128*)B->invMasses, l4);
        __m128 la = _mm_mul_ps(_mm_shuffle_ps(ia, ia, 0xff), J[0]);
        __m128 lb = _mm_mul_ps(_mm_shuffle_ps(ib, ib, 0xff), J[0]);
        *(__m128*)A->linearVelocity = _mm_add_ps(la, *(__m128*)A->linearVelocity);
        *(__m128*)B->linearVelocity = _mm_sub_ps(*(__m128*)B->linearVelocity, lb);
        ia = _mm_mul_ps(ia, J[1]);
        ib = _mm_mul_ps(ib, J[2]);
        float total = lambda + results[k];
        *(__m128*)A->angularVelocity = _mm_add_ps(ia, *(__m128*)A->angularVelocity);
        *(__m128*)B->angularVelocity = _mm_add_ps(ib, *(__m128*)B->angularVelocity);
        results[k] = total;
    }
}
