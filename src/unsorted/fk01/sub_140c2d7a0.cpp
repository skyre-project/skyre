// name: ConstrainPointToAsymmetricCone  // src: GUESS (confidence: medium) (projects diff onto axis-perpendicular plane, clamps to asymmetric tanPos/tanNeg cone, blends result)
// sub_140c2d7a0: projects a 3D vector onto an asymmetric cone/wedge constraint around an axis
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c2d7a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2d7a0_a1 {
    unsigned char _pad_0[0x68];
    void* basis;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2d7a0_a1) == 0x70, "Struct_140c2d7a0_a1 layout");
}

namespace {

struct Vec4 {
    __m128 v;

    __forceinline Vec4() {}
    __forceinline Vec4(__m128 m) : v(m) {}

    __forceinline Vec4 sub(const Vec4& b) const {
        return _mm_sub_ps(v, b.v);
    }

    __forceinline Vec4 add(const Vec4& b) const {
        return _mm_add_ps(v, b.v);
    }

    __forceinline Vec4 scale(float s) const {
        __m128 sv = _mm_set_ss(s);
        return _mm_mul_ps(v, _mm_shuffle_ps(sv, sv, 0));
    }

    __forceinline Vec4 cross(const Vec4& b) const {
        __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(b.v, b.v, 0xD2));
        __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(b.v, b.v, 0xC9));
        return _mm_sub_ps(t0, t1);
    }

    __forceinline float dot3_spilled(const Vec4& b) const {
        __m128 m = _mm_mul_ps(v, b.v);
        __m128 y = _mm_shuffle_ps(m, m, 0x55);
        __m128 xy = _mm_add_ss(y, m);
        __m128 z = _mm_shuffle_ps(m, m, 0xAA);
        __m128 xyz = _mm_add_ss(z, xy);
        float out;
        _mm_store_ss(&out, xyz);
        return out;
    }

    __forceinline __m128 dot3_splat(const Vec4& b) const {
        __m128 m = _mm_mul_ps(v, b.v);
        __m128 y = _mm_shuffle_ps(m, m, 0x55);
        __m128 xy = _mm_add_ss(y, m);
        __m128 z = _mm_shuffle_ps(m, m, 0xAA);
        __m128 xyz = _mm_add_ss(z, xy);
        return _mm_shuffle_ps(xyz, xyz, 0);
    }
};

struct ConeData {
    Vec4 axis;
    Vec4 origin;
    float tanA;
    float tanPos;
    float tanNeg;
    float blend;
};

}  // namespace

extern "C" void sub_140c2d7a0(Struct_140c2d7a0_a1* frames /* src: GUESS (low) */, const ConeData* coneParams /* src: GUESS (low) */, const Vec4* point /* src: GUESS (low) */, Vec4* result /* src: GUESS (low) */) {
    const Vec4* basis = (const Vec4*)frames->basis;
    float tanA = coneParams->tanA;
    Vec4 origin = coneParams->origin;
    Vec4 diff = point->sub(origin);
    Vec4 axis = coneParams->axis;
    float blend = coneParams->blend;

    __m128 d_splat = axis.dot3_splat(diff);
    float diffLenSq = diff.dot3_spilled(diff);

    Vec4 proj = _mm_sub_ps(diff.v, _mm_mul_ps(axis.v, d_splat));

    float dSq;
    _mm_store_ss(&dSq, _mm_mul_ps(d_splat, d_splat));

    float sideDot = basis[3].dot3_spilled(proj);
    float extraTan = (sideDot > 0.0f) ? coneParams->tanPos : coneParams->tanNeg;

    float curLenSq;
    if (extraTan > 0.0f) {
        float orthoDist = 0.0f;
        Vec4 ortho = basis[3].cross(axis);
        float orthoLenSq = ortho.dot3_spilled(ortho);
        if (orthoLenSq > 1.1920929e-7f) {
            float invLen = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(orthoLenSq)));
            ortho = ortho.scale(invLen);
            orthoDist = ortho.dot3_spilled(proj);
            if ((tanA * tanA) * dSq >= (orthoDist * orthoDist)) {
                proj = proj.sub(ortho.scale(orthoDist));
                orthoDist = 0.0f;
            }
        }
        curLenSq = diffLenSq;
        float sumTan = extraTan + tanA;
        if ((sumTan * sumTan) * dSq >= ((curLenSq - (orthoDist * orthoDist)) - dSq)) {
            if (orthoDist == 0.0f) {
                *result = origin;
                return;
            }
            proj = ortho.scale(orthoDist);
        }
    } else {
        curLenSq = diffLenSq;
        if (((tanA * tanA) + 1.0f) * dSq >= curLenSq) {
            *result = origin;
            return;
        }
    }

    if (blend < 1.0f) {
        float projLenSq = proj.dot3_spilled(proj);
        if (projLenSq >= 1.1920929e-7f && projLenSq > (curLenSq * 0.001f)) {
            float ratio = curLenSq / projLenSq;
            float scale = (_mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(ratio))) * (1.0f - blend)) + blend;
            Vec4 scaled = proj.scale(scale);
            __m128 aDot = axis.dot3_splat(scaled);
            proj = _mm_sub_ps(scaled.v, _mm_mul_ps(aDot, axis.v));
        }
    }

    *result = origin.add(proj);
}
