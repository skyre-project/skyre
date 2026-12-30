// name: hkAgentMachine_processTransformedShapes  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; goes through nested transform shapes and makes the body with the combined transforms)
// Havok: walks a chain of 0x20-byte link records while the current node's kind (+0x18) is 0xf, composing each
// node's local transform (a1[2], 11 x __m128) with the parent node's transform (node 'v5') into 0xb0-byte output
// blocks at a3, and (if a2 != 0) appending a link record {next, 0, out block, previous link} per step.
#include <intrin.h>

namespace {
// Struct_140c07230_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c07230_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* motion;                        // 10  src: GUESS (medium)
    void* parent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07230_a2) == 0x20, "Struct_140c07230_a2 layout");
}

namespace {
// Struct_140c07230_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c07230_v5 {
    unsigned char _pad_0[0x28];
    void* child;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07230_v5) == 0x30, "Struct_140c07230_v5 layout");
}

namespace {
inline __m128 xf3(__m128 v, __m128 r0, __m128 r1, __m128 r2) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), r1), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), r0)),
                      _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), r2));
}

// quaternion product q * p (xyzw), as emitted by hkQuaternion::setMul
inline __m128 qmul(__m128 q, __m128 p) {
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(p, p, 0xD2));
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(p, p, 0xC9));
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    __m128 d = _mm_mul_ps(q, p);
    __m128 pw = _mm_shuffle_ps(p, p, 0xFF);
    __m128 r = _mm_add_ps(_mm_add_ps(_mm_sub_ps(b, a), _mm_mul_ps(q, _mm_shuffle_ps(pw, pw, 0))),
                          _mm_mul_ps(p, _mm_shuffle_ps(qw, qw, 0)));
    __m128 s = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d));
    __m128 e = _mm_sub_ps(d, _mm_shuffle_ps(s, s, 0));
    return _mm_shuffle_ps(r, _mm_unpackhi_ps(r, e), 0xC4);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128** sub_140c07230(__m128** body /* src: GUESS (medium) */, Struct_140c07230_a2* bodies /* src: GUESS (medium) */, __m128* motions /* src: GUESS (medium) */, long long maxBodies /* src: GUESS (medium) */, char* flag /* src: GUESS (medium) */) {
    (void)maxBodies;
    __m128* current = *body;
    __m128** v6 = body;
    if (((int*)&current[1])[2] == 0xF) {
        __m128* o = motions;
        do {
            __m128* srcMotion = v6[2];
            __m128 r0 = srcMotion[0], r1 = srcMotion[1], r2 = srcMotion[2];
            for (int j = 3; j >= 0; --j)
                o[j] = xf3(current[5 + j], r0, r1, r2);
            o[3] = _mm_add_ps(srcMotion[3], o[3]);
            o[4] = srcMotion[4];
            o[5] = srcMotion[5];
            o[6] = qmul(current[4], srcMotion[6]);
            o[7] = qmul(current[4], srcMotion[7]);
            {
                __m128 a = current[5], b = current[6], c = current[7];
                __m128 t = _mm_sub_ps(srcMotion[8], current[8]);
                __m128 u = _mm_unpacklo_ps(a, b);
                __m128 m0 = _mm_movelh_ps(u, c);
                __m128 m1 = _mm_shuffle_ps(_mm_movehl_ps(m0, u), c, 0xD4);
                __m128 m2 = _mm_shuffle_ps(_mm_unpackhi_ps(a, b), c, 0xE4);
                o[8] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(m1, _mm_shuffle_ps(t, t, 0x55)),
                                             _mm_mul_ps(_mm_shuffle_ps(t, t, 0), m0)),
                                  _mm_mul_ps(_mm_shuffle_ps(t, t, 0xAA), m2));
            }
            o[9] = srcMotion[9];
            ((int*)&o[10])[0] = ((int*)&srcMotion[10])[0];
            if (bodies) {
                bodies->parent = v6;
                bodies->motion = o;
            }
            __m128* nxt = (__m128*)((Struct_140c07230_v5*)current)->child;
            v6 = (__m128**)bodies;
            *(__m128**)bodies = nxt;
            o += 11;
            bodies->unk08 = 0;
            ++bodies;
            current = *v6;
            *flag = 8;
        } while (((int*)&current[1])[2] == 0xF);
    }
    return v6;
}
