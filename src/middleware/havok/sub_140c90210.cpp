#include "array_element.h"
// name: hkpBoxBoxCollisionDetection::calcManifold  // src: LE_MAP (?calcManifold@hkpBoxBoxCollisionDetection@@QBEXAAVhkpBoxBoxManifold@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c90210: Havok box-box manifold update (hkpBoxBoxManifold refresh). `s` is the caller's collision frame
// (+0x00/+0x08 bodies, +0x10, +0x18 contact manager, +0x20 point writer {cur, ?, points at +0x10, 0x30 each},
// +0x28/+0x30 world transforms of box A/B, +0x40..+0x70 A-from-B transform, +0x80/+0x90 half extents,
// +0xa0 tolerance, +0xb0/+0xc0 inside tests, +0xd0 merge radius, +0xe0/+0xf0 scratch), `m` the manifold
// (4-byte features {type, bits, u16 contact id} at +0, +0x20 vertex count, +0x21 count, +0x22/+0x23 flags,
// +0x24 packed normal, +0x30 separating normal).
//  1. re-validate every cached feature (vertex of B in A, vertex of A in B, edge-edge via sub_140c92f10),
//     writing a contact point for each survivor, removing the rest (contact manager vfunc +0x28);
//  2. check the cached normal, run the separation test (sub_140c91a20) and the closest-feature search
//     (sub_140c92380); store the new normal, drop points facing away;
//  3. add the new closest feature and, when the normal is face-aligned (>= 0.98), the neighbouring box
//     vertices of both faces (table 0x141a1b170), each through contact manager vfunc +0x18;
//  4. too few vertices -> sub_140c932b0, else mark the manifold complete.
// Stack objects passed by address (the sub_140c92380 result block at rsp+0x70, the feature dwords in the home
// slots rbp+0xb0/+0xc0, the scratch vectors at rsp+0x50/+0x60) live in one frame buffer at retail offsets.
#include <emmintrin.h>

namespace {
// Struct_140c90210_RES_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_RES_h {
    unsigned char _pad_0[0x10];
    unsigned char localPoint[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_s_h: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c90210_s_h {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];  // +08
    unsigned char transformA[0x8];  // +28  src: GUESS (medium)
    unsigned char transformB[0x10];  // +30  src: GUESS (medium)
    unsigned char rotationAxisX[0x10];  // +40  src: GUESS (low)
    unsigned char rotationAxisY[0x10];  // +50  src: GUESS (low)
    unsigned char rotationAxisZ[0x10];  // +60  src: GUESS (low)
    unsigned char translation[0x10];  // +70  src: GUESS (medium)
    unsigned char halfExtentsA[0x10];          // 80  src: GUESS (medium)
    unsigned char halfExtentsB[0x50];          // 90  src: GUESS (medium)
    unsigned char translationInA[0x10];          // E0  src: GUESS (medium)
    unsigned char translationInB[0x8];           // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140c90210_mf_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_mf_h {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0xC];  // +24
    unsigned char separations[0x8];  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_RES_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c90210_RES_el {
    unsigned char coordinate[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_s_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c90210_s_el {
    unsigned char halfExtent[0x4];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c90210_RES_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c90210_RES_el_b {
    unsigned char coordinate[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_s_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c90210_s_el_b {
    unsigned char halfExtent[0x4];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c90210_pts0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_pts0_el {
    unsigned char _pad_0[0x1C];
    unsigned char distance[0x14];  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140c90210_mf_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_mf_el {
    unsigned char separation[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_cross_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_cross_el {
    unsigned char rotationColumn[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_m_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140c90210_m_el {
    unsigned char _pad_0[0x2];
    unsigned char contactPointId[0x2];  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c90210_s_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_s_el_c {
    unsigned char coordinate[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_s_el_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c90210_s_el_d {
    unsigned char coordinate[0x4];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c90210_A: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c90210_A {
    unsigned char _pad_0[0x10];
    unsigned char rotationAxisY[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationAxisZ[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c90210_A) == 0x28, "Struct_140c90210_A layout");
}

namespace {
// Struct_140c90210_B: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c90210_B {
    unsigned char _pad_0[0x10];
    unsigned char rotationAxisY[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationAxisZ[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c90210_B) == 0x28, "Struct_140c90210_B layout");
}

extern "C" unsigned char* hkpBoxBoxCollisionDetection_isValidEdgeEdge(void* s, void* feature, void* res);  // 140c92f10
extern "C" void SmallU32Array_RemoveSwapLast(void* manifold, int index);  // 140c901e0
extern "C" unsigned int hkVector4Util_packQuaternionIntoInt32(const void* v);  // 140c01f50
extern "C" int hkpBoxBoxCollisionDetection_checkIntersection_91a20(void* s, const void* tol);  // 140c91a20
extern "C" long long hkpBoxBoxCollisionDetection_checkIntersection_92380(void* s, void* manifold, void* feature, void* res);  // 140c92380
extern "C" void hkVector4_setRotatedDir(void* out, const void* m, const void* v);  // 140aa7180
extern "C" int hkpBoxBoxManifold_addPoint(void* manifold, long long bodyA, long long bodyB, void* feature);  // 140c90180
extern "C" void hkpBoxBoxCollisionDetection_checkCompleteness(void* s, void* manifold, int a3, int a4);  // 140c932b0

namespace {

typedef __m128 V;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define U8(p) (*(u8*)(p))
#define U16(p) (*(u16*)(p))
#define U32(p) (*(u32*)(p))
#define I32(p) (*(int*)(p))
#define F32(p) (*(float*)(p))
#define PTR(p) (*(char**)(p))

// 0x141a1b0f0: the 8 box-vertex sign vectors (indexed by (bits & 0x70))
alignas(16) const float kSigns_c90210[32] = {
    1.0f, 1.0f, 1.0f, 0.0f, -1.0f, 1.0f, 1.0f, 0.0f, 1.0f, -1.0f, 1.0f, 0.0f, -1.0f, -1.0f, 1.0f, 0.0f,
    1.0f, 1.0f, -1.0f, 0.0f, -1.0f, 1.0f, -1.0f, 0.0f, 1.0f, -1.0f, -1.0f, 0.0f, -1.0f, -1.0f, -1.0f, 0.0f};
// 0x141a1b170 .. 0x141a1b17e: neighbour feature masks
const u16 kNeighbours_c90210[7] = {0x50, 0x30, 0x60, 0x10, 0x20, 0x40, 0x00};

inline V L(const void* p) { return _mm_loadu_ps((const float*)p); }
inline void S(void* p, V v) { _mm_storeu_ps((float*)p, v); }
inline V SX(V v) { return _mm_shuffle_ps(v, v, 0x00); }
inline V SY(V v) { return _mm_shuffle_ps(v, v, 0x55); }
inline V SZ(V v) { return _mm_shuffle_ps(v, v, 0xaa); }
inline V absMask() { return _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)); }
inline V signVec(u32 bits) { return L((const char*)kSigns_c90210 + (bits & 0x70)); }
inline float bitsToFloat(u32 b) { return _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(b))); }
// +-1.0 from bit 3 of the feature bits
inline float featureSign(u32 bits) { return bitsToFloat(((bits & 0xfffffff8u) << 0x1c) | 0x3f800000u); }

// (M1 * y + x * M0) + (M2 * z + M3)
inline V xform(const char* M, V v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(L(M + 0x10), SY(v)), _mm_mul_ps(SX(v), L(M))),
                      _mm_add_ps(_mm_mul_ps(L(M + 0x20), SZ(v)), L(M + 0x30)));
}
// (M1 * y + x * M0) + M2 * z
inline V rot(const char* M, V v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(L(M + 0x10), SY(v)), _mm_mul_ps(SX(v), L(M))), _mm_mul_ps(L(M + 0x20), SZ(v)));
}
// B-from-A: (r1 * y + x * r0) + (r2 * z + t) with the rows at s+0x40.. and t at s+0x70
inline V fwdA(const char* s, V v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(L(s + 0x50), SY(v)), _mm_mul_ps(SX(v), L(s + 0x40))),
                      _mm_add_ps(_mm_mul_ps(L(s + 0x60), SZ(v)), L(s + 0x70)));
}
// transposed rotation: (c1 * y + x * c0) + c2 * z, columns of the rows at s+0x40..s+0x60
inline V rotInvRows(V r0, V r1, V r2, V v) {
    V lo = _mm_unpacklo_ps(r0, r1);
    V c0 = _mm_movelh_ps(lo, r2);
    V c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, lo), r2, 0xd4);
    V c2 = _mm_shuffle_ps(_mm_unpackhi_ps(r0, r1), r2, 0xe4);
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(c1, SY(v)), _mm_mul_ps(SX(v), c0)), _mm_mul_ps(c2, SZ(v)));
}
inline V rotInv(const char* s, V v) { return rotInvRows(L(s + 0x40), L(s + 0x50), L(s + 0x60), v); }
// z + (y + x)
inline float dot3(V a) { return _mm_cvtss_f32(_mm_add_ss(SZ(a), _mm_add_ss(SY(a), a))); }
// sign bit of (0 - d) clear
inline bool facesAway(float d) {
    V t = _mm_sub_ps(_mm_setzero_ps(), _mm_set1_ps(d));
    return ((_mm_movemask_ps(SX(t)) ^ 0xff) & 1) != 0;
}
inline V negSplat(float f) { return SX(_mm_sub_ps(_mm_setzero_ps(), SX(_mm_set_ss(f)))); }

inline char* writer(const char* s) { return PTR(s + 0x20); }
inline void cmRemove(char* s, const char* feature) {
    char* cm = PTR(s + 0x18);
    (*(void (**)(char*, u32, void*))(*(char**)cm + 0x28))(cm, U16(feature + 2), PTR(writer(s) + 8));
}
inline u16 cmAdd(char* s, char* out) {
    char* cm = PTR(s + 0x18);
    return (*(u16(**)(char*, void*, void*, void*, void*, void*, char*))(*(char**)cm + 0x18))(
        cm, PTR(s), PTR(s + 8), PTR(s + 0x10), writer(s), 0, out);
}
// true when an existing vertex point lies within the merge radius of p
inline bool nearExisting(const char* s, const u8* m, int count, V p, float* scratch) {
    long long off = 0;
    for (int j = 0; j < count; ++j, off += 0x30) {
        if (m[j * 4] <= 6) {
            V d = _mm_sub_ps(p, L(writer(s) + off + 0x10));
            d = _mm_mul_ps(d, d);
            *scratch = dot3(d);
            float r = F32(s + 0xd0);
            float tol = r * r + 1.1920929e-07f;
            if (!(*scratch > tol)) return true;
        }
    }
    return false;
}
inline bool hasFeature(const u8* m, int count, u8 type, u8 bits) {
    for (long long c = count - 1; c >= 0; --c)
        if (m[c * 4] == type && m[c * 4 + 1] == bits) return true;
    return false;
}

}  // namespace

extern "C" void sub_140c90210(char* s, char* mf) {
    alignas(16) u8 fr[0x1d0];
#define SP(o) ((char*)fr + (o))
#define R(o) ((char*)fr + 0x100 + (o))
    u8* m = (u8*)mf;
    char* const RES = SP(0x70);

    V t70 = L((char*)&((Struct_140c90210_s_h*)s)->translation[0]);
    S((char*)&((Struct_140c90210_s_h*)s)->translationInA[0], t70);
    S((char*)&((Struct_140c90210_s_h*)s)->translationInB[0], rotInv(s, t70));
    char* pts0 = PTR(writer(s));
    float minDist = 1.0f;

    // ---- 1. re-validate cached features
    int i = 0;
    if (m[0x21] > 0) {
        u8* e = m;
        do {
            u32 type = e[0];
            I32(RES + 0x38) = type;
            bool ok;
            if ((int)type <= 2) {
                u32 b = e[1];
                float fl = featureSign(b);
                U32(R(0xb8)) = U32(&fl);
                F32(RES + 0x30) = fl;
                V v = _mm_mul_ps(signVec(b), L((char*)&((Struct_140c90210_s_h*)s)->halfExtentsB[0]));
                S((char*)&((Struct_140c90210_RES_h*)RES)->localPoint[0], v);
                V p = fwdA(s, v);
                S(RES, p);
                ok = (_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(p, absMask()), L((char*)&((Struct_140c90210_s_h*)s)->halfExtentsB[32]))) & 7) == 7;
                if (ok) {
                    float dist = fl * F32((char*)ARRAY_ELEMENT(Struct_140c90210_RES_el, RES, type)) - F32((char*)ARRAY_ELEMENT(Struct_140c90210_s_el, ((Struct_140c90210_s_h*)s)->halfExtentsA, type));
                    ++i;
                    char* out = PTR(writer(s));
                    PTR(writer(s)) += 0x30;
                    U32(out + 0x20) = U16(e + 2);
                    u32 t = e[0];
                    e += 4;
                    S(out, xform(PTR((char*)&((Struct_140c90210_s_h*)s)->transformB[0]), v));
                    S(out + 0x10, _mm_mul_ps(negSplat(fl), L(PTR((char*)&((Struct_140c90210_s_h*)s)->transformA[0]) + (unsigned long long)t * 16)));
                    F32(out + 0x1c) = dist;
                }
            } else if ((int)type <= 6) {
                u32 b = e[1];
                float fl = featureSign(b);
                U32(R(0xb8)) = U32(&fl);
                V v = _mm_mul_ps(signVec(b), L((char*)&((Struct_140c90210_s_h*)s)->halfExtentsA[0]));
                F32(RES + 0x30) = fl;
                S(RES, v);
                V d = rotInv(s, _mm_sub_ps(v, L((char*)&((Struct_140c90210_s_h*)s)->translation[0])));
                S((char*)&((Struct_140c90210_RES_h*)RES)->localPoint[0], d);
                ok = (_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(d, absMask()), L((char*)&((Struct_140c90210_s_h*)s)->halfExtentsB[48]))) & 7) == 7;
                if (ok) {
                    long long k = (int)(type - 4);
                    ++i;
                    float dist = -(fl * F32((char*)&((Struct_140c90210_RES_el_b*)((Struct_140c90210_RES_h*)RES)->localPoint)[k])) - F32((char*)&((Struct_140c90210_s_el_b*)((Struct_140c90210_s_h*)s)->halfExtentsB)[k]);
                    char* out = PTR(writer(s));
                    PTR(writer(s)) += 0x30;
                    U32(out + 0x20) = U16(e + 2);
                    long long t = (int)(e[0] - 4);
                    e += 4;
                    S(out, xform(PTR((char*)&((Struct_140c90210_s_h*)s)->transformA[0]), v));
                    S(out + 0x10, _mm_mul_ps(negSplat(fl), L(PTR((char*)&((Struct_140c90210_s_h*)s)->transformB[0]) + t * 16)));
                    F32(out + 0x1c) = dist;
                }
            } else {
                I32(RES + 0x3c) = e[1];
                ok = *hkpBoxBoxCollisionDetection_isValidEdgeEdge(s, R(0xb0), RES) != 0;
                if (ok) {
                    ++i;
                    V v = L(RES);
                    char* out = PTR(writer(s));
                    PTR(writer(s)) += 0x30;
                    U32(out + 0x20) = U16(e + 2);
                    e += 4;
                    S(out, xform(PTR((char*)&((Struct_140c90210_s_h*)s)->transformA[0]), v));
                    S(out + 0x10, rot(PTR((char*)&((Struct_140c90210_s_h*)s)->transformA[0]), L(RES + 0x20)));
                    F32(out + 0x1c) = F32(RES + 0x34);
                }
            }
            if (!ok) {
                if (e[0] <= 6) --m[0x20];
                cmRemove(s, (const char*)e);
                SmallU32Array_RemoveSwapLast(m, i);
            }
        } while (i < (int)m[0x21]);
    }

    // ---- 2. cached normal / separation / closest feature
    int keepNormal;
    if (m[0x21] < 2) {
        m[0x23] = 0;
        keepNormal = 1;
    } else if (m[0x23] == 0) {
        S(SP(0x60), rotInv(s, L(mf + 0x30)));
        m[0x23] = 1;
        I32(mf + 0x24) = hkVector4Util_packQuaternionIntoInt32(SP(0x60));
        keepNormal = 1;
    } else {
        u32 pk = U32(mf + 0x24);
        const float k = 0.00859375f;
        F32(SP(0x50)) = (float)(int)((pk & 0xff) - 0x80) * k;
        F32(SP(0x54)) = (float)(int)(((pk >> 8) & 0xff) - 0x80) * k;
        F32(SP(0x58)) = (float)(int)(((pk >> 16) & 0xff) - 0x80) * k;
        F32(SP(0x5c)) = (float)(int)((pk >> 24) - 0x80) * k;
        V a = L(SP(0x50));
        V n = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SY(a), L(s + 0x50)), _mm_mul_ps(SX(a), L(s + 0x40))),
                         _mm_mul_ps(SZ(a), L(s + 0x60)));
        float d = dot3(_mm_mul_ps(n, L(mf + 0x30)));
        V t = _mm_sub_ps(_mm_set1_ps(d), _mm_set1_ps(0.95f));
        keepNormal = _mm_movemask_ps(SX(t)) & 1;
        if (!keepNormal && m[0x22] != 0) return;
    }

    const char* tolp;
    if (m[0x21]) {
        float mn = F32(pts0 + 0x1c);
        for (long long k = (long long)m[0x21] - 1; k > 0; --k) {
            float x = F32((char*)&((Struct_140c90210_pts0_el*)pts0)[k].distance[0]);
            if (mn >= x) mn = x;
        }
        mn = mn - F32(s + 0xa0) * 0.05f;
        S(SP(0x60), _mm_set1_ps(mn));
        tolp = SP(0x60);
    } else {
        tolp = s + 0xa0;
    }
    if (hkpBoxBoxCollisionDetection_checkIntersection_91a20(s, tolp) != 0) return;

    U16(R(0xb2)) = 0;
    S(RES + 0x20, _mm_setzero_ps());
    int res = hkpBoxBoxCollisionDetection_checkIntersection_92380(s, mf, R(0xb0), RES);
    int ftype = I32(RES + 0x38);
    float fd = F32(RES + 0x30);
    V nrm = L(RES + 0x20);
    I32(R(0xc0)) = res;
    if (keepNormal && res) {
        u32 dl = U8(R(0xb0));
        bool is2 = res == 2;
        if (ftype <= 2) {
            S(mf + 0x30, _mm_setzero_ps());
            F32((char*)ARRAY_ELEMENT(Struct_140c90210_mf_el, ((Struct_140c90210_mf_h*)mf)->separations, dl)) = -fd;
        } else if (ftype <= 6) {
            V t = SX(_mm_xor_ps(_mm_set_ss(fd), _mm_set_ss(-0.0f)));
            S(mf + 0x30, _mm_mul_ps(t, L((char*)&((Struct_140c90210_cross_el*)s)[((long long)(int)(dl - 4) + 4)])));
        } else if (is2) {
            S(mf + 0x30, nrm);
        }
        if (m[0x23] != 0) {
            hkVector4_setRotatedDir(SP(0x60), PTR(s + 0x28), mf + 0x30);
            int cnt = m[0x21];
            int j = 0;
            if (cnt > 0) {
                u8* e = m;
                char* w = writer(s);
                long long idx = (int)((PTR(w) - w - 0x10) / 0x30) - cnt;
                long long off = idx * 0x30;
                do {
                    char* wc = writer(s);
                    float d = dot3(_mm_mul_ps(L(wc + off + 0x20), L(SP(0x60))));
                    F32(R(0xb8)) = d;
                    if (d >= 0.95f) {
                        ++j;
                        e += 4;
                        off += 0x30;
                    } else {
                        char* last = PTR(wc);
                        S(wc + off + 0x10, L(last - 0x30));
                        S(wc + off + 0x20, L(last - 0x20));
                        U32(wc + off + 0x30) = U32(last - 0x10);
                        if (e[0] <= 6) --m[0x20];
                        cmRemove(s, (const char*)e);
                        SmallU32Array_RemoveSwapLast(m, j);
                        PTR(writer(s)) -= 0x30;
                    }
                } while (j < (int)m[0x21]);
                ftype = I32(RES + 0x38);
            }
            if (m[0x21] < 2) {
                m[0x23] = 0;
            } else {
                S(SP(0x50), rotInv(s, L(mf + 0x30)));
                I32(mf + 0x24) = hkVector4Util_packQuaternionIntoInt32(SP(0x50));
                m[0x23] = 1;
            }
        }
    }
    u32 dl = U8(R(0xb0));
    if (I32(R(0xc0)) != 2) return;

    // ---- 3a. add the closest feature
    V v230 = L(RES + 0x10);
    V v229 = L(RES);
    const float eps = 1.1920929e-07f;
    if (dl <= 6) {
        V p = dl <= 2 ? xform(PTR(s + 0x30), v230) : xform(PTR(s + 0x28), v229);
        if (nearExisting(s, m, m[0x21], p, (float*)R(0xb8))) return;
    }
    if (m[0x21] >= 8) return;
    {
        int slot = hkpBoxBoxManifold_addPoint(m, (long long)PTR(s), (long long)PTR(s + 8), R(0xb0));
        if (slot >= 0) {
            char* out = PTR(writer(s));
            V n;
            if (ftype <= 2) {
                U32(out + 0x20) = U16(R(0xb2));
                u32 t = U8(R(0xb0));
                S(out, xform(PTR(s + 0x30), v230));
                n = _mm_mul_ps(negSplat(fd), L(PTR(s + 0x28) + (unsigned long long)t * 16));
            } else if (ftype <= 6) {
                U32(out + 0x20) = U16(R(0xb2));
                long long t = (int)(U8(R(0xb0)) - 4);
                S(out, xform(PTR(s + 0x28), v229));
                n = _mm_mul_ps(negSplat(fd), L(PTR(s + 0x30) + t * 16));
            } else {
                U32(out + 0x20) = U16(R(0xb2));
                S(out, xform(PTR(s + 0x28), v229));
                n = rot(PTR(s + 0x28), nrm);
            }
            S(out + 0x10, n);
            F32(out + 0x1c) = F32(RES + 0x34);
            if (m[0x21] > 1 && facesAway(dot3(_mm_mul_ps(L(PTR(writer(s)) - 0x20), L(out + 0x10))))) {
                SmallU32Array_RemoveSwapLast(m, slot);
                return;
            }
            u16 id = cmAdd(s, out);
            U16((char*)&((Struct_140c90210_m_el*)m)[(long long)slot].contactPointId[0]) = id;
            if (id == 0xffff) {
                SmallU32Array_RemoveSwapLast(m, slot);
            } else {
                PTR(writer(s)) += 0x30;
                u16 cid = U16((char*)&((Struct_140c90210_m_el*)m)[(long long)slot].contactPointId[0]);
                U16(R(0xb2)) = cid;
                U32(out + 0x20) = cid;
                if (U8(R(0xb0)) <= 6) ++m[0x20];
            }
        }
    }
    I32(R(0xc0)) = I32(R(0xb0));
    u32 cnt = m[0x21];
    if (cnt < 1) return;

    // ---- 3b. face-aligned normal: add the neighbouring vertices of both faces
    char* w = writer(s);
    u32 maskB = 0x10;
    I32(R(0xc8)) = 0x10;
    long long r10 = (long long)((int)((PTR(w) - w - 0x10) / 0x30) - (int)cnt) * 0x30;
    V n7 = L(w + r10 + 0x20);
    const Struct_140c90210_A* A = (Struct_140c90210_A*)(PTR(s + 0x28));
    const Struct_140c90210_B* B = (Struct_140c90210_B*)(PTR(s + 0x30));
    V qA = rotInvRows(L(A), L(&A->rotationAxisY), L(&A->rotationAxisZ), n7);
    V qB = rotInvRows(L(B), L(&B->rotationAxisY), L(&B->rotationAxisZ), n7);
    qA = _mm_xor_ps(qA, _mm_set1_ps(-0.0f));
    S(SP(0x50), _mm_and_ps(qB, absMask()));
    V absA = _mm_and_ps(qA, absMask());
    S(SP(0x60), absA);
    int ia;
    if (F32(SP(0x60)) > F32(SP(0x64))) {
        ia = 0;
        U32(R(0xb8)) = 0x10;
    } else {
        ia = 1;
        U32(R(0xb8)) = 0x20;
    }
    if (F32(SP(0x68)) > F32(SP(0x60) + ia * 4)) {
        ia = 2;
        U32(R(0xb8)) = 0x40;
    }
    int ib;
    if (F32(SP(0x50)) > F32(SP(0x54))) {
        ib = 0;
    } else {
        ib = 1;
        maskB = 0x20;
        I32(R(0xc8)) = 0x20;
    }
    if (F32(SP(0x58)) > F32(SP(0x50) + ib * 4)) {
        maskB = 0x40;
        ib = 2;
        I32(R(0xc8)) = 0x40;
    }
    if (0.98f > F32(SP(0x60) + ia * 4)) goto finish;
    if (0.98f > F32(SP(0x50) + ib * 4)) goto finish;
    {
        F32(SP(0x40)) = F32((char*)ARRAY_ELEMENT(Struct_140c90210_s_el_c, ((Struct_140c90210_s_h*)s)->translationInA, ia));
        u8 bitA = (U32(SP(0x40)) >> 0x1c) & 8;
        F32(SP(0x40)) = F32((char*)ARRAY_ELEMENT(Struct_140c90210_s_el_d, ((Struct_140c90210_s_h*)s)->translationInB, ib));
        u8 typeB = ib + 4;
        u32 mB = _mm_movemask_ps(_mm_cmplt_ps(qB, _mm_setzero_ps()));
        u32 mA = _mm_movemask_ps(_mm_cmplt_ps(qA, _mm_setzero_ps()));
        U16(SP(0x4a)) = 0;
        u8 bitsA = ((mB & 7) << 4) | bitA;
        U8(R(0xc0)) = ia;
        u8 bitB = (U32(SP(0x40)) >> 0x1c) & 8;
        U32(SP(0x4c)) = bitsA;
        u8 bitsB = ((mA & 7) << 4) | bitB;
        U8(R(0xc1)) = bitsA;
        U32(R(-0x50)) = bitsB;
        U8(SP(0x49)) = bitsB;
        U8(SP(0x48)) = typeB;

        for (u32 k = 0; k < cnt; ++k)
            minDist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(F32(w + r10 + 0x2c + (long long)k * 0x30)), _mm_set_ss(minDist)));

        // face of box A: vertices of B
        u32 base = U32(R(0xc0));
        for (int wi = 0; wi < 7; ++wi) {
            u16 nb = kNeighbours_c90210[wi];
            if ((u16)maskB & nb) continue;
            int count = m[0x21];
            u8 al = (u8)(U8(SP(0x4c)) ^ (u8)nb);
            U32(R(0xc0)) = base;
            u8 type = U8(R(0xc0));
            u8 bits = ((base >> 8) & 0xf) | al;
            U8(R(0xc1)) = bits;
            if (hasFeature(m, count, type, bits)) continue;
            float fl = featureSign(bits);
            F32(SP(0x40)) = fl;
            int t = type;
            F32(RES + 0x30) = fl;
            I32(RES + 0x38) = t;
            V v = _mm_mul_ps(signVec(bits), L(s + 0x90));
            S(RES + 0x10, v);
            V p = fwdA(s, v);
            S(RES, p);
            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(p, absMask()), L(s + 0xb0))) & 7) != 7) continue;
            float dist = fl * F32((char*)ARRAY_ELEMENT(Struct_140c90210_RES_el, RES, t)) - F32((char*)ARRAY_ELEMENT(Struct_140c90210_s_el, ((Struct_140c90210_s_h*)s)->halfExtentsA, t));
            if (!(dist >= minDist - eps)) continue;
            if (type <= 6) {
                V q = type <= 2 ? xform(PTR(s + 0x30), v) : xform(PTR(s + 0x28), p);
                if (nearExisting(s, m, count, q, (float*)SP(0x40))) continue;
            }
            if ((u8)count >= 8) continue;
            int slot = hkpBoxBoxManifold_addPoint(m, (long long)PTR(s), (long long)PTR(s + 8), R(0xc0));
            if (slot < 0) continue;
            char* out = PTR(writer(s));
            V n;
            if (t <= 2) {
                U32(out + 0x20) = U16(R(0xc2));
                u32 tt = U8(R(0xc0));
                S(out, xform(PTR(s + 0x30), v));
                n = _mm_mul_ps(negSplat(fl), L(PTR(s + 0x28) + (unsigned long long)tt * 16));
            } else if (t <= 6) {
                U32(out + 0x20) = U16(R(0xc2));
                long long tt = (int)(U8(R(0xc0)) - 4);
                S(out, xform(PTR(s + 0x28), p));
                n = _mm_mul_ps(negSplat(fl), L(PTR(s + 0x30) + tt * 16));
            } else {
                U32(out + 0x20) = U16(R(0xc2));
                S(out, xform(PTR(s + 0x28), p));
                n = rot(PTR(s + 0x28), L(RES + 0x20));
            }
            S(out + 0x10, n);
            F32(out + 0x1c) = dist;
            if (m[0x21] > 1 && facesAway(dot3(_mm_mul_ps(L(PTR(writer(s)) - 0x20), L(out + 0x10))))) {
                SmallU32Array_RemoveSwapLast(m, slot);
                continue;
            }
            u16 id = cmAdd(s, out);
            U16(m + (long long)slot * 4 + 2) = id;
            if (id == 0xffff) {
                SmallU32Array_RemoveSwapLast(m, slot);
                continue;
            }
            PTR(writer(s)) += 0x30;
            U32(out + 0x20) = U16(m + (long long)slot * 4 + 2);
            if (U8(R(0xc0)) <= 6) ++m[0x20];
        }

        // face of box B: vertices of A
        base = U32(SP(0x48));
        u32 maskA = U32(R(0xb8));
        for (int wi = 0; wi < 7; ++wi) {
            u16 nb = kNeighbours_c90210[wi];
            if ((u16)maskA & nb) continue;
            u8 al = (u8)(U8(R(-0x50)) ^ (u8)nb);
            int count = m[0x21];
            U32(R(0xc0)) = base;
            u8 type = U8(R(0xc0));
            u8 bits = ((base >> 8) & 0xf) | al;
            U8(R(0xc1)) = bits;
            if (hasFeature(m, count, type, bits)) continue;
            float fl = featureSign(bits);
            F32(SP(0x48)) = fl;
            int t = type;
            F32(RES + 0x30) = fl;
            I32(RES + 0x38) = t;
            V v = _mm_mul_ps(signVec(bits), L(s + 0x80));
            S(RES, v);
            V d = rotInv(s, _mm_sub_ps(v, L(s + 0x70)));
            S(RES + 0x10, d);
            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(d, absMask()), L(s + 0xc0))) & 7) != 7) continue;
            long long k4 = t - 4;
            float dist = -(fl * F32((char*)&((Struct_140c90210_RES_el_b*)((Struct_140c90210_RES_h*)RES)->localPoint)[k4])) - F32((char*)&((Struct_140c90210_s_el_b*)((Struct_140c90210_s_h*)s)->halfExtentsB)[k4]);
            if (!(dist >= minDist - eps)) continue;
            if (type <= 6) {
                V q = type <= 2 ? xform(PTR(s + 0x30), d) : xform(PTR(s + 0x28), v);
                if (nearExisting(s, m, count, q, (float*)SP(0x48))) continue;
            }
            if ((u8)count >= 8) continue;
            int slot = hkpBoxBoxManifold_addPoint(m, (long long)PTR(s), (long long)PTR(s + 8), R(0xc0));
            if (slot < 0) continue;
            char* out = PTR(writer(s));
            V n;
            if (t <= 2) {
                U32(out + 0x20) = U16(R(0xc2));
                u32 tt = U8(R(0xc0));
                S(out, xform(PTR(s + 0x30), d));
                n = _mm_mul_ps(negSplat(fl), L(PTR(s + 0x28) + (unsigned long long)tt * 16));
            } else if (t <= 6) {
                U32(out + 0x20) = U16(R(0xc2));
                long long tt = (int)(U8(R(0xc0)) - 4);
                S(out, xform(PTR(s + 0x28), v));
                n = _mm_mul_ps(negSplat(fl), L(PTR(s + 0x30) + tt * 16));
            } else {
                U32(out + 0x20) = U16(R(0xc2));
                S(out, xform(PTR(s + 0x28), v));
                n = rot(PTR(s + 0x28), L(RES + 0x20));
            }
            S(out + 0x10, n);
            F32(out + 0x1c) = dist;
            if (m[0x21] > 1 && facesAway(dot3(_mm_mul_ps(L(PTR(writer(s)) - 0x20), L(out + 0x10))))) {
                SmallU32Array_RemoveSwapLast(m, slot);
                continue;
            }
            u16 id = cmAdd(s, out);
            U16((char*)&((Struct_140c90210_m_el*)m)[(long long)slot].contactPointId[0]) = id;
            if (id == 0xffff) {
                SmallU32Array_RemoveSwapLast(m, slot);
                continue;
            }
            PTR(writer(s)) += 0x30;
            U32(out + 0x20) = U16((char*)&((Struct_140c90210_m_el*)m)[(long long)slot].contactPointId[0]);
            if (U8(R(0xc0)) <= 6) ++m[0x20];
        }

        // ---- 4.
        if (m[0x20] >= 4)
            m[0x22] = 1;
        else
            hkpBoxBoxCollisionDetection_checkCompleteness(s, m, (int)U32(R(0xb8)), I32(R(0xc8)));
    }
finish:
    return;
#undef SP
#undef R
}
