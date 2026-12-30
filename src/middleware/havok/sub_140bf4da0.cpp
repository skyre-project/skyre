// name: hkaRagdollInstance_ComposeBoneWorldTransform  // src: GUESS (confidence: medium) (the world transform of a bone without a body from its parent's, going up the parents)
// bone world-transform composer: out = parentWorld * local[idx] (T,R,S as 3 vec4); recursive on parent index
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include <intrin.h>

namespace {
// Struct_140bf4da0_x38_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf4da0_x38_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140bf4da0_ch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf4da0_ch {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf4da0_ch) == 0x28, "Struct_140bf4da0_ch layout");
}
extern "C" void hkQsTransform_SetFromMatrix(void*, void*);  // 140aa8220
extern "C" void hkaSkeletonUtils_getModelSpaceScale(void*, void*, int, void*);  // 140bf2d40
extern "C" void sub_140bf4da0(char* self, int idx, __m128* out) {
    hkaRagdollInstance* const self_ = (hkaRagdollInstance*)self;
    long long li = idx;
    int pi = ((int*)self_->boneToRigidBodyMap.data)[li];
    long long e;
    if (pi < 0 || (e = ((long long*)self_->rigidBodies.data)[(long long)pi]) == 0) {
        hkaSkeleton* sk = self_->skeleton;
        int par = ((short*)sk->parentIndices.data)[li];
        __m128 T, Q, S;
        __declspec(align(16)) __m128 loc[3];
        if (par >= 0) {
            sub_140bf4da0(self, par, loc);
            S = loc[2];
            Q = loc[1];
            T = loc[0];
        } else {
            Q = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
            Q = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
            T = _mm_setzero_ps();
            S = _mm_set1_ps(1.0f);
            loc[0] = T;
            loc[1] = Q;
            loc[2] = S;
        }
        Struct_140bf4da0_ch* ch = (Struct_140bf4da0_ch*)&((Struct_140bf4da0_x38_el*)(*(long long*)&self_->skeleton->referencePose.data))[li];
        __m128 q_c9 = _mm_shuffle_ps(Q, Q, 0xc9);
        __m128 q_d2 = _mm_shuffle_ps(Q, Q, 0xd2);
        __m128 qw = _mm_shuffle_ps(Q, Q, 0xff);
        __m128 c0 = *(__m128*)ch;
        __m128 a = _mm_mul_ps(_mm_shuffle_ps(c0, c0, 0xd2), q_c9);
        __m128 m = _mm_mul_ps(c0, Q);
        __m128 t0 = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
        __m128 d = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), t0);
        __m128 b = _mm_mul_ps(_mm_shuffle_ps(c0, c0, 0xc9), q_d2);
        d = _mm_shuffle_ps(d, d, 0);
        d = _mm_mul_ps(d, Q);
        a = _mm_sub_ps(a, b);
        __m128 w2 = _mm_add_ps(_mm_mul_ps(qw, qw), _mm_set1_ps(-0.5f));
        a = _mm_mul_ps(a, qw);
        w2 = _mm_mul_ps(w2, c0);
        w2 = _mm_add_ps(w2, d);
        a = _mm_add_ps(a, w2);
        a = _mm_add_ps(a, a);
        a = _mm_add_ps(a, T);
        out[0] = a;
        __m128 r = *(__m128*)ch->rotation;
        __m128 x0 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xc9), q_d2);
        __m128 x1 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xff), Q);
        __m128 x2 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xd2), q_c9);
        x2 = _mm_sub_ps(x2, x0);
        __m128 y0 = _mm_mul_ps(r, qw);
        __m128 y3 = _mm_mul_ps(r, Q);
        x2 = _mm_add_ps(x2, y0);
        __m128 z0 = _mm_add_ss(_mm_shuffle_ps(y3, y3, 0x55), y3);
        x2 = _mm_add_ps(x2, x1);
        __m128 z1 = _mm_add_ss(_mm_shuffle_ps(y3, y3, 0xaa), z0);
        __m128 u = x2;
        z1 = _mm_shuffle_ps(z1, z1, 0);
        y3 = _mm_sub_ps(y3, z1);
        u = _mm_unpackhi_ps(u, y3);
        x2 = _mm_shuffle_ps(x2, u, 0xc4);
        out[1] = x2;
        __m128 s = *(__m128*)ch->scale;
        out[2] = _mm_mul_ps(s, S);
    } else {
        hkQsTransform_SetFromMatrix(out, (void*)(e + 0x170));
        hkaSkeletonUtils_getModelSpaceScale(self_->skeleton, self_->skeleton->referencePose.data, idx, out + 2);
    }
}
