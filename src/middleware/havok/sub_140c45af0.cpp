// name: hkaKeyFrameHierarchyUtility_BuildTargets  // src: GUESS (confidence: medium) (goes from local to model space and blends each bone toward its body's current rotation by the hierarchy gain; applyKeyFrame calls it)
// sub_140c45af0 -- Havok/ragdoll pose: local -> model space with per-bone blend towards the bone's
// current world rotation, writing a 0x60-byte record per bone.
//
// a1: local QsTransforms (0x30 each: translation, rotation, scale)
// a2: { int count; void** bones (+0x1a0 translation, +0x1e0 rotation, +0x1f0 pivot);
//       short* parents; int* weightIndex (nullable, -1 = skip); float* weightScale (nullable) }
// a3: weight records (0x30 stride, float at +0); a4: root QsTransform for parent < 0
// a5: output records of 0x60: +0x00 pivot in model space, +0x10 rotation, +0x20 zero,
//     +0x30 model QsTransform (translation, rotation, scale).
//
// Reconstructed from the retail asm.
#include <intrin.h>

namespace {
// Struct_140c45af0_weights_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c45af0_weights_el {
    float weight;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];         // 04
};
}

namespace {
// Struct_140c45af0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c45af0_a1_el {
    unsigned char localTransform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c45af0_bone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c45af0_bone {
    unsigned char _pad_0[0x1A0];
    unsigned char translation[0x40];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x8];          // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c45af0_bone) == 0x1E8, "Struct_140c45af0_bone layout");
}

namespace {
// Struct_140c45af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c45af0_self {
    unsigned char _pad_0[0x1F0];
    unsigned char centerOfMass[0x8];  // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c45af0_self) == 0x1F8, "Struct_140c45af0_self layout");
}

extern "C" void hkQuaternion_setSlerp(__m128* outQuat, __m128* from, __m128* toQuat, float fraction);  // 140aa4ee0

namespace {

struct alignas(16) QsT {
    __m128 t;
    __m128 q;
    __m128 s;
};

struct alignas(16) Rec {
    __m128 pivot;
    __m128 rot;
    __m128 zero;
    QsT model;
};

struct Bones {
    int count;
    char** bones;
    short* parents;
    int* weightIndex;
    float* weightScale;
};

#define SH(v, m) _mm_shuffle_ps((v), (v), (m))

// q * v * q^-1 + base
static __forceinline __m128 rotateAdd(__m128 q, __m128 v, __m128 base) {
    __m128 p = _mm_mul_ps(q, v);
    __m128 cr = _mm_mul_ps(SH(q, 0xc9), SH(v, 0xd2));
    __m128 w = SH(q, 0xff);
    float h = _mm_cvtss_f32(_mm_add_ss(SH(p, 0xaa), _mm_add_ss(SH(p, 0x55), p)));
    cr = _mm_sub_ps(cr, _mm_mul_ps(SH(q, 0xd2), SH(v, 0xc9)));
    __m128 hq = _mm_mul_ps(_mm_set1_ps(h), q);
    cr = _mm_mul_ps(cr, w);
    __m128 r = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), v), hq);
    r = _mm_add_ps(cr, r);
    r = _mm_add_ps(r, r);
    return _mm_add_ps(r, base);
}

static __forceinline __m128 quatMul(__m128 a, __m128 b) {
    __m128 cr = _mm_sub_ps(_mm_mul_ps(SH(b, 0xd2), SH(a, 0xc9)), _mm_mul_ps(SH(b, 0xc9), SH(a, 0xd2)));
    __m128 p = _mm_mul_ps(a, b);
    cr = _mm_add_ps(cr, _mm_mul_ps(SH(a, 0xff), b));
    cr = _mm_add_ps(cr, _mm_mul_ps(a, SH(b, 0xff)));
    __m128 d = _mm_add_ss(SH(p, 0xaa), _mm_add_ss(SH(p, 0x55), p));
    p = _mm_sub_ps(p, SH(d, 0));
    return _mm_shuffle_ps(cr, _mm_unpackhi_ps(cr, p), 0xc4);
}

}  // namespace

extern "C" void sub_140c45af0(char* local /* src: GUESS (low) */, Bones* b, char* weights, QsT* root, Rec* out) {
    for (int i = 0; i < b->count; ++i) {
        const QsT& L = *(const QsT*)&((Struct_140c45af0_a1_el*)local)[i].localTransform[0];
        const int parent = b->parents[i];
        const QsT* P = parent >= 0 ? &out[parent].model : root;
        Rec& R = out[i];

        R.model.t = rotateAdd(P->q, L.t, P->t);
        __m128 trans = R.model.t;
        __m128 q = quatMul(P->q, L.q);
        R.model.q = q;
        alignas(16) __m128 rot = q;
        R.model.s = _mm_mul_ps(P->s, L.s);

        int idx = 0;
        if (b->weightIndex) {
            idx = b->weightIndex[i];
            if (idx == -1)
                continue;
        }
        float w = ((Struct_140c45af0_weights_el*)weights)[idx].weight;
        if (b->weightScale)
            w *= b->weightScale[i];
        if (w > 0.0f && parent >= 0) {
            const Struct_140c45af0_bone* bone = (Struct_140c45af0_bone*)b->bones[parent];
            const __m128 bq = *(const __m128*)&bone->rotation[0];
            QsT B;
            B.t = rotateAdd(bq, L.t, *(const __m128*)&bone->translation[0]);
            B.q = quatMul(bq, L.q);
            B.s = _mm_mul_ps(L.s, _mm_set1_ps(1.0f));
            hkQuaternion_setSlerp(&rot, &rot, &B.q, w);
            __m128 ws = _mm_set1_ps(w);
            trans = _mm_add_ps(_mm_mul_ps(trans, _mm_sub_ps(_mm_set1_ps(1.0f), ws)), _mm_mul_ps(B.t, ws));
            q = rot;
        }
        const Struct_140c45af0_self* self = (Struct_140c45af0_self*)b->bones[i];
        R.rot = q;
        R.pivot = rotateAdd(q, *(const __m128*)&self->centerOfMass[0], trans);
        R.zero = _mm_setzero_ps();
    }
}
