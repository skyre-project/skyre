// name: hkaRagdollInstance::setPoseModelSpace  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200, 1 matched callees agree; declared void hkaRagdollInstance::setPoseModelSpace(hkQsTransform const *,hkQsTransform const &))
// For each bone with a driven rigid body: compose parent(a3) * a2[i], renormalise the rotation, push the pose to the
// body (sub_140b4cef0 forwards pos/rot to the motion vfunc +0x70), then zero its velocities (vfuncs +0x80/+0x88).
#include "types/_hk.h"
#include "types/hkpMotion.h"
#include "types/hkaRagdollInstance.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/hkaSkeleton.h"

namespace {
// Struct_140bf4310_node: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140bf4310_node {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf4310_node) == 0x158, "Struct_140bf4310_node layout");
}

extern "C" char DAT_1419ba520[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" void hkpRigidBody_setPosition_4cef0(void* node, void* pos, void* rot);  // 140b4cef0
extern "C" void hkpEntity_Activate(void* node);  // 140b4aff0

namespace {
struct alignas(16) Xf {
    __m128 pos;
    __m128 rot;
    __m128 scale;
};
}

extern "C" void sub_140bf4310(hkaRagdollInstance* a1, clib::hkQsTransformf* a2, __m128* parent) {
    int n = *(int*)&a1->skeleton->bones.size;
    if (n <= 0) return;
    __m128* c = (__m128*)&a2->rotation;
    for (long long i = 0; i < n; ++i, c += 3) {
        long long idx = ((int*)a1->boneToRigidBodyMap.data)[i];
        Struct_140bf4310_node* node = 0;
        if ((int)idx >= 0)
            node = (Struct_140bf4310_node*)((char**)a1->rigidBodies.data)[idx];
        if (!node) continue;

        __m128 q = parent[1];
        __m128 v = c[-1];
        __m128 w = _mm_shuffle_ps(q, q, 0xFF);
        __m128 vq = _mm_mul_ps(v, q);
        float d0 = _mm_cvtss_f32(_mm_shuffle_ps(vq, vq, 0x55)) + _mm_cvtss_f32(vq);
        float dot = _mm_cvtss_f32(_mm_shuffle_ps(vq, vq, 0xAA)) + d0;
        __m128 cr = _mm_mul_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(q, q, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(q, q, 0xD2))),
            w);
        __m128 lin = _mm_add_ps(
            _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(__m128*)kVec4_Neg0p5), v),
            _mm_mul_ps(_mm_set1_ps(dot), q));
        __m128 pos = _mm_add_ps(cr, lin);
        pos = _mm_add_ps(_mm_add_ps(pos, pos), parent[0]);

        __m128 s = c[0];
        __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
        __m128 sw = _mm_shuffle_ps(s, s, 0xFF);
        __m128 rr = _mm_add_ps(
            _mm_add_ps(
                _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(s, s, 0xD2), _mm_shuffle_ps(q, q, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(s, s, 0xC9), _mm_shuffle_ps(q, q, 0xD2))),
                _mm_mul_ps(_mm_shuffle_ps(qw, qw, 0), s)),
            _mm_mul_ps(_mm_shuffle_ps(sw, sw, 0), q));
        __m128 sq = _mm_mul_ps(s, q);
        float w0 = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) +
                   (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
        __m128 rot = _mm_shuffle_ps(rr, _mm_unpackhi_ps(rr, _mm_sub_ps(sq, _mm_set1_ps(w0))), 0xC4);

        Xf xf;
        xf.pos = pos;
        xf.scale = _mm_mul_ps(c[1], parent[2]);

        // renormalise rotation (rsqrt + one Newton step, zero stays zero)
        __m128 sqr = _mm_mul_ps(rot, rot);
        __m128 t = _mm_add_ps(_mm_shuffle_ps(sqr, sqr, 0x4e), sqr);
        t = _mm_add_ps(_mm_shuffle_ps(t, t, 0xb1), t);
        t = _mm_shuffle_ps(t, t, 0);
        __m128 r = _mm_rsqrt_ss(t);
        __m128 isz = _mm_cmpeq_ss(t, _mm_setzero_ps());
        __m128 l2r = _mm_mul_ss(t, r);
        __m128 l2rr = _mm_mul_ss(l2r, r);
        __m128 half = _mm_mul_ss(_mm_set_ss(*(float*)kFloat_0p5_copy3), r);
        __m128 three = _mm_sub_ss(_mm_set_ss(*(float*)kFloat_3_copy2), l2rr);
        __m128 f = _mm_andnot_ps(isz, _mm_mul_ss(half, three));
        f = _mm_shuffle_ps(f, f, 0);
        xf.rot = _mm_mul_ps(rot, f);

        hkpRigidBody_setPosition_4cef0(node, &xf.pos, &xf.rot);
        hkpEntity_Activate(node);
        ((hkpMotion*)&node->motion)->setLinearVelocity(kVec4_Zero_copy2);
        hkpEntity_Activate(node);
        ((hkpMotion*)&node->motion)->setAngularVelocity(kVec4_Zero_copy2);
    }
}
