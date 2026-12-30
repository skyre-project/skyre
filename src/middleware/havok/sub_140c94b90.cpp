// name: hkCollideCapsuleUtilCapsVsTri  // src: LE_MAP (_hkCollideCapsuleUtilCapsVsTri, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c94b90: Havok capsule (segment a1[0]..a1[1], radius a2) vs triangle (a3[0..2], radius a4) contact
// manifold. Writes up to three contact points (0x20 each: pos, normal|dist) to `out` and optional feature
// ids (8 bytes each) to `feat`. Reconstructed from the retail asm (rdx is unused; floats in xmm1/xmm3).
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c94b90_a4: the fields this code uses; src: SHAPE (26 accesses, class not known)
struct Struct_140c94b90_a4 {
    unsigned char _pad_0[0x10];
    unsigned char firstNormal[0xC];           // 10  src: GUESS (medium)
    float firstDistance;                        // 1C  src: GUESS (medium)
    unsigned char secondPosition[0x10];          // 20  src: GUESS (medium)
    unsigned char secondNormal[0xC];           // 30  src: GUESS (medium)
    float secondDistance;                        // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x1C];
    float thirdDistance;  // 5C  src: GUESS (medium)
};
}

namespace {
// Struct_140c94b90_a8: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140c94b90_a8 {
    unsigned char _pad_0[0x2];
    unsigned short firstVertexA;               // 02  src: GUESS (medium)
    unsigned short firstVertexB;               // 04  src: GUESS (medium)
    unsigned short firstVertexC;               // 06  src: GUESS (low)
    unsigned char _pad_8[0x2];
    unsigned short secondVertexA;               // 0A  src: GUESS (medium)
    unsigned short secondVertexB;               // 0C  src: GUESS (medium)
    unsigned short secondVertexC;               // 0E  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short thirdVertexA;               // 12  src: GUESS (medium)
    unsigned short thirdVertexB;               // 14  src: GUESS (medium)
    unsigned short thirdVertexC;               // 16  src: GUESS (low)
};
}

namespace {
// Struct_140c94b90_feat_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c94b90_feat_el {
    unsigned char _pad_0[0x2];
    unsigned short vertexA;               // 02  src: GUESS (medium)
    unsigned short vertexB;               // 04  src: GUESS (medium)
    unsigned short vertexC;               // 06  src: GUESS (low)
};
}

extern "C" __int64 hkLineSegmentUtil_closestLineSegLineSeg(__m128* startA, __m128* directionA, __m128* startB, __m128* directionB, __m128* result);  // 140c01870
extern "C" unsigned int hkCollideCapsuleUtilManifoldCapsVsCaps(__m128* a1, float a2, __m128* a3, float a4, __m128* a5);  // 140c94190

extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" char DAT_14183dd50[];  // 1.0f x4
extern "C" char DAT_141864da0[];  // sign mask x4
extern "C" char DAT_141867468[];  // 0x7f7fffee (max float)
extern "C" char DAT_1419ba670[];  // 0.0f x4 (barycentric tolerance)
extern "C" char DAT_1419ba840[];  // 0x28800000 x4
extern "C" char DAT_1419ea694[];  // 0xb8d1b717 (-1e-4f)
extern "C" char DAT_141a1b1d8[];  // edge vertex table {2,0,1,2,...} (int8)
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5be44[];  // 2.0f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5c730[];  // sign mask (scalar use)
// DAT_1417e5ec4 (0x3f800347, 1.0001f) and DAT_141a101b0 (0x5f7ffff0) are retail .rdata constants that are not
// in initdata: kept as bit-exact literals below.

namespace {

__forceinline float F(const char* p) { return *(const float*)p; }
__forceinline __m128 V(const char* p) { return *(const __m128*)p; }
__forceinline float bitsf(unsigned int u) { return _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(u))); }
__forceinline __m128 splat(__m128 v) { return _mm_shuffle_ps(v, v, 0); }
__forceinline __m128 cross(__m128 a, __m128 b) {
    // a.yzx * b.zxy - a.zxy * b.yzx (retail order: (a.c9 * b.d2) - (a.d2 * b.c9))
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}
__forceinline float dot3(__m128 a) {  // (y + x) + z of a*a already formed
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(a, a, 0xAA), _mm_add_ss(_mm_shuffle_ps(a, a, 0x55), a)));
}
// hkVector4::normalize3 fast path: 0.5*r*(3 - l*r*r), zero length -> 0
__forceinline __m128 invLen(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 l = splat(_mm_set_ss(dot3(sq)));
    __m128 r = _mm_rsqrt_ss(l);
    __m128 eq = _mm_cmpeq_ss(l, _mm_setzero_ps());
    __m128 t = _mm_mul_ss(_mm_mul_ss(l, r), r);
    __m128 s = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(F(kFloat_0p5_copy3)), r), _mm_sub_ss(_mm_set_ss(F(kFloat_3_copy2)), t));
    s = _mm_andnot_ps(eq, s);
    return splat(s);
}

struct SegOut {  // sub_140c01870 output (rbp-0x40)
    __m128 p;
    __m128 d;
    __m128 dist;  // .x = squared distance
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c94b90(
    __m128* seg,  // rcx: capsule end points
    float segRadius,  // xmm1
    __m128* tri,  // r8: triangle vertices
    float triRadius,  // xmm3
    float* plane,  // [5] edge-plane scales / normal scale / offset
    float tolerance,  // [6]
    int edgeMode,  // [7]
    char* out,  // [8] 3 x 0x20 contacts
    uint8_t* feat)  // [9] 3 x 8 feature ids, may be null
{
    const __m128 negS = _mm_load_ss((const float*)kMask_AllS_copy3);
    const __m128 zero = _mm_setzero_ps();
    const __m128 vA = _mm_set_ss(triRadius);
    const __m128 vR = _mm_set_ss(segRadius);

    if (feat) {
        feat[0] = 0;
        feat[8] = 0;
        feat[16] = 0;
    }

    __m128 t0 = tri[0];
    __m128 e20 = _mm_sub_ps(t0, tri[2]);
    __m128 e12 = _mm_sub_ps(tri[2], tri[1]);
    __m128 e01 = _mm_sub_ps(tri[1], t0);

    // N = (e20.zxy*e12.yzx - e20.yzx*e12.zxy) * plane[3]
    __m128 N = _mm_mul_ps(
        _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e20, e20, 0xD2), _mm_shuffle_ps(e12, e12, 0xC9)),
                   _mm_mul_ps(_mm_shuffle_ps(e20, e20, 0xC9), _mm_shuffle_ps(e12, e12, 0xD2))),
        splat(_mm_load_ss(&plane[3])));
    __m128 off = _mm_xor_ps(_mm_mul_ss(_mm_load_ss(&plane[0]), _mm_load_ss(&plane[4])), negS);
    __m128 s12 = _mm_mul_ps(e12, splat(_mm_load_ss(&plane[0])));
    __m128 s20 = _mm_mul_ps(e20, splat(_mm_load_ss(&plane[1])));
    __m128 s01 = _mm_mul_ps(e01, splat(_mm_load_ss(&plane[2])));

    __m128 A = cross(s12, N);  // rsp+0x50
    __m128 B = cross(s20, N);  // rsp+0x60
    __m128 C = cross(s01, N);  // rsp+0x70

    // transpose into rows M0=(A0,B0,C0,N0), M1=(A1,B1,C1,N1), M2=(A2,B2,C2,N2)
    __m128 M[3];
    M[0] = A;
    M[1] = B;
    M[2] = C;
    float* m = (float*)M;
    m[1] = B.m128_f32[0];
    m[8] = A.m128_f32[2];
    m[2] = C.m128_f32[0];
    m[9] = B.m128_f32[2];
    m[6] = C.m128_f32[1];
    m[7] = N.m128_f32[1];
    m[4] = A.m128_f32[1];
    m[3] = N.m128_f32[0];
    m[11] = N.m128_f32[2];

    __m128 bias = zero;  // rbp-0x80
    _mm_store_ss(&bias.m128_f32[0], off);

    __m128 P[2];  // rsp+0x30 / +0x40: segment ends in triangle space (x,y,z = edge functions, w = plane dist)
    P[0] = _mm_sub_ps(seg[0], t0);
    P[1] = _mm_sub_ps(seg[1], t0);
    for (intptr_t i = 1; i >= 0; --i) {
        __m128 p = P[i];
        P[i] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), M[1]), _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), M[0])),
                          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), M[2]), bias));
    }

    __m128 rsum = _mm_add_ss(vR, vA);  // xmm9
    float rs = _mm_cvtss_f32(rsum);
    __m128 lim = _mm_add_ss(rsum, _mm_set_ss(tolerance));
    float initDist = bitsf(0x5f7ffff0) - rs * F(kFloat_2_copy2);
    __m128 P0 = P[0];
    __m128 P1 = P[1];
    __m128 limv = splat(lim);
    __m128 outside = _mm_and_ps(_mm_cmplt_ps(limv, P1), _mm_cmplt_ps(limv, P0));
    ((Struct_140c94b90_a4*)out)->firstDistance = initDist;
    int anyOut = _mm_movemask_ps(outside);
    ((Struct_140c94b90_a4*)out)->secondDistance = initDist;
    ((Struct_140c94b90_a4*)out)->thirdDistance = initDist;
    if (anyOut != 0)
        return;

    float nlim = _mm_cvtss_f32(_mm_xor_ps(lim, negS));
    __m128 P0w = _mm_shuffle_ps(P0, P0, 0xFF);  // xmm14
    float endDistA = _mm_cvtss_f32(P0w);
    float endDistB = P[1].m128_f32[3];
    if (!(endDistA >= nlim) && !(endDistB >= nlim))
        return;

    int masks[2];  // home of arg 5 (rbp+0x100)
    masks[0] = _mm_movemask_ps(_mm_cmplt_ps(P0, zero));
    masks[1] = _mm_movemask_ps(_mm_cmplt_ps(P1, zero));

    if (((masks[0] ^ masks[1]) & 8) != 0) {
        // segment crosses the triangle plane
        __m128 t = splat(_mm_div_ss(P0w, _mm_sub_ss(P0w, _mm_set_ss(endDistB))));
        __m128 hit = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(V(kVec4_1_copy2), t), P0), _mm_mul_ps(t, P1));
        if ((_mm_movemask_ps(_mm_cmplt_ps(hit, V(kVec4_Zero_copy2))) & 7) == 7) {
            __m128 absS = _mm_load_ss((const float*)kMask_AllA);
            *(uint32_t*)&((Struct_140c94b90_a4*)out)->secondDistance = 0xFF7FFFEE;
            for (int k = 0; k < 2; ++k) {
                int mk = masks[k];
                if ((mk & 7) != 7)
                    continue;
                __m128 w = _mm_load_ss(&P[k].m128_f32[3]);
                __m128 d = _mm_sub_ss(_mm_xor_ps(_mm_and_ps(w, absS), negS), rsum);
                if (!(_mm_cvtss_f32(d) > ((Struct_140c94b90_a4*)out)->secondDistance))
                    continue;
                if ((mk & 8) != 0) {
                    *(__m128*)&((Struct_140c94b90_a4*)out)->secondNormal[0] = N;
                    __m128 s = _mm_sub_ss(vA, w);
                    *(__m128*)&((Struct_140c94b90_a4*)out)->secondPosition[0] = _mm_add_ps(_mm_mul_ps(splat(s), N), seg[k]);
                } else {
                    *(__m128*)&((Struct_140c94b90_a4*)out)->secondNormal[0] = _mm_xor_ps(N, V(kMask_AllS));
                    __m128 s = _mm_sub_ss(_mm_xor_ps(vA, negS), w);
                    *(__m128*)&((Struct_140c94b90_a4*)out)->secondPosition[0] = _mm_add_ps(_mm_mul_ps(splat(s), N), seg[k]);
                }
                ((Struct_140c94b90_a4*)out)->secondDistance = _mm_cvtss_f32(d);
            }

            __m128 D = _mm_sub_ps(P1, P0);  // rbp-0x70
            __m128 Dw = _mm_shuffle_ps(D, D, 0xFF);
            float dw = _mm_cvtss_f32(Dw);
            float dw2 = dw * dw;
            for (int j = 0; j < 3; ++j) {
                float dj = D.m128_f32[j];
                float pj = P0.m128_f32[j];
                float inv = F(kFloat_1_copy10) / (dj * dj + dw2);
                float num = endDistA * dj - pj * dw;
                float d2 = (num * num) * inv;
                float thr = rs + ((Struct_140c94b90_a4*)out)->secondDistance;
                if (d2 >= thr * thr)
                    continue;
                float nt = -((pj * dj + dw * endDistA) * inv);
                if (!(nt > F(DAT_1419ea694)))
                    continue;
                if (nt >= bitsf(0x3f800347))
                    continue;
                __m128 edgeN = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(M[0].m128_f32[j]), _mm_set_ss(M[2].m128_f32[j])),
                                               _mm_unpacklo_ps(_mm_set_ss(M[1].m128_f32[j]), zero));
                __m128 sw = Dw;
                __m128 sj = _mm_set_ss(dj);
                if (!(dw >= 0.0f)) {
                    sw = _mm_xor_ps(sw, negS);
                    sj = _mm_xor_ps(sj, negS);
                }
                sj = _mm_xor_ps(sj, negS);
                __m128 n = _mm_add_ps(_mm_mul_ps(splat(sj), N), _mm_mul_ps(splat(sw), edgeN));
                __m128 nn = _mm_mul_ps(invLen(n), n);
                __m128 dist = _mm_xor_ps(_mm_sqrt_ss(_mm_set_ss(d2)), negS);
                *(__m128*)&((Struct_140c94b90_a4*)out)->secondNormal[0] = nn;
                __m128 tt = splat(_mm_set_ss(nt));
                __m128 s = _mm_sub_ss(vA, dist);
                ((Struct_140c94b90_a4*)out)->secondDistance = _mm_cvtss_f32(_mm_sub_ss(dist, rsum));
                *(__m128*)&((Struct_140c94b90_a4*)out)->secondPosition[0] = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_sub_ps(V(kVec4_1_copy2), tt), seg[0]), _mm_mul_ps(tt, seg[1])),
                    _mm_mul_ps(splat(s), nn));
            }

            if (feat) {
                feat[0] = 3;
                *(uint32_t*)&((Struct_140c94b90_a8*)feat)->firstVertexA = 0x10000;
                *(uint16_t*)&((Struct_140c94b90_a8*)feat)->firstVertexC = 2;
                feat[8] = 3;
                *(uint32_t*)&((Struct_140c94b90_a8*)feat)->secondVertexA = 0x10000;
                *(uint16_t*)&((Struct_140c94b90_a8*)feat)->secondVertexC = 2;
                feat[16] = 3;
                *(uint32_t*)&((Struct_140c94b90_a8*)feat)->thirdVertexA = 0x10000;
                *(uint16_t*)&((Struct_140c94b90_a8*)feat)->thirdVertexC = 2;
            }
            return;
        }
    }

    int both = masks[0] | masks[1];
    __m128 dir = _mm_sub_ps(seg[1], seg[0]);  // rbp-0x70
    bool shared = false;  // rbp+0x108 (byte)
    int idx = 0;  // rbp+0xe8
    const signed char* tbl = (const signed char*)hkpCollideTriangleUtil_vertexToEdgeLut;

    if ((both & 7) != 7) {
        if (edgeMode != 0) {
            // test the segment against every edge outside of which no end lies, keep the closest
            float best = F(kFloat_3p40282e38);
            __m128 bestP = P[0];
            P[1].m128_f32[3] = best;
            __m128 bestN = P[1];
            ((Struct_140c94b90_a4*)out)->firstDistance = tolerance;
            ((Struct_140c94b90_a4*)out)->secondDistance = tolerance;
            ((Struct_140c94b90_a4*)out)->thirdDistance = tolerance;
            int bit = 1;
            for (intptr_t e = 0; e < 3; ++e) {
                if ((both & bit) == 0) {
                    int16_t va = tbl[e + 2];
                    int16_t vb = tbl[e];
                    __m128 edge[2];  // rbp-0x60
                    edge[0] = tri[va];
                    edge[1] = tri[vb];
                    unsigned int res = hkCollideCapsuleUtilManifoldCapsVsCaps(seg, segRadius, edge, triRadius, (__m128*)out);
                    if (feat) {
                        unsigned int c = res & 0xC;
                        *(uint16_t*)&((Struct_140c94b90_a8*)feat)->firstVertexA = va;
                        if (c) {
                            feat[0] = 1;
                        } else {
                            feat[0] = 2;
                            *(uint16_t*)&((Struct_140c94b90_a8*)feat)->firstVertexB = vb;
                        }
                        *(uint16_t*)&((Struct_140c94b90_a8*)feat)->secondVertexA = va;
                        if (c) {
                            feat[8] = 1;
                        } else {
                            feat[8] = 2;
                            *(uint16_t*)&((Struct_140c94b90_a8*)feat)->secondVertexB = vb;
                        }
                        *(uint16_t*)&((Struct_140c94b90_a8*)feat)->thirdVertexA = va;
                        if (c) {
                            feat[16] = 1;
                        } else {
                            feat[16] = 2;
                            *(uint16_t*)&((Struct_140c94b90_a8*)feat)->thirdVertexB = vb;
                        }
                    }
                    if (best >= ((Struct_140c94b90_a4*)out)->firstDistance) {
                        bestN = *(__m128*)&((Struct_140c94b90_a4*)out)->firstNormal[0];
                        bestP = *(__m128*)(out + 0x00);
                        P[1] = bestN;
                        best = P[1].m128_f32[3];
                    } else {
                        *(__m128*)(out + 0x00) = bestP;
                        *(__m128*)&((Struct_140c94b90_a4*)out)->firstNormal[0] = bestN;
                    }
                }
                bit += bit;
            }
            return;
        }
        shared = true;
        goto edges;
    }

ends:
    // both ends project inside the triangle: one contact per end
    while (idx < 2) {
        int mk = masks[idx];
        if ((mk & 7) != 7)
            goto edges;
        float w = P[idx].m128_f32[3];
        if ((mk & 8) != 0) {
            __m128 s = _mm_sub_ss(_mm_xor_ps(vA, negS), _mm_set_ss(w));
            w = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(w), negS));
            *(__m128*)(out + 0x00) = _mm_add_ps(_mm_mul_ps(splat(s), N), seg[idx]);
            *(__m128*)&((Struct_140c94b90_a4*)out)->firstNormal[0] = _mm_xor_ps(N, V(kMask_AllS));
        } else {
            __m128 s = _mm_sub_ss(vA, _mm_set_ss(w));
            *(__m128*)&((Struct_140c94b90_a4*)out)->firstNormal[0] = N;
            *(__m128*)(out + 0x00) = _mm_add_ps(_mm_mul_ps(splat(s), N), seg[idx]);
        }
        ((Struct_140c94b90_a4*)out)->firstDistance = w - rs;
        if (feat) {
            feat[8 * idx] = 3;
            *(uint32_t*)&((Struct_140c94b90_feat_el*)feat)[idx].vertexA = 0x10000;
            *(uint16_t*)&((Struct_140c94b90_feat_el*)feat)[idx].vertexC = 2;
        }
        out += 0x20;
        ++idx;
    }
    return;

edges: {
    intptr_t fi = idx;  // r14: feature slot
    unsigned int slotBit = _rotl(1, idx);  // rbp+0xf8
    int bit = 1;
    for (intptr_t e = 0; e < 3; ++e, bit += bit) {
        bool skip = shared ? ((bit & masks[1] & masks[0]) != 0) : ((masks[fi] & bit) != 0);
        if (skip)
            continue;
        int16_t va = tbl[e + 2];
        int16_t vb = tbl[e];
        __m128* pa = &tri[va];
        __m128 edgeDir = _mm_sub_ps(tri[vb], *pa);  // rbp-0x60
        SegOut so;  // rbp-0x40
        unsigned int res = hkLineSegmentUtil_closestLineSegLineSeg(seg, &dir, pa, &edgeDir, &so.p);
        if (feat) {
            *(uint16_t*)&((Struct_140c94b90_feat_el*)feat)[fi].vertexA = va;
            if ((res & 0xC) != 0) {
                feat[8 * fi] = 1;
            } else {
                feat[8 * fi] = 2;
                *(uint16_t*)&((Struct_140c94b90_feat_el*)feat)[fi].vertexB = vb;
            }
        }
        float thr = rs + ((Struct_140c94b90_a4*)out)->firstDistance;
        float d2 = so.dist.m128_f32[0];
        if (d2 >= thr * thr)
            continue;
        if ((res & slotBit) != 0) {
            if (!shared)
                continue;
            idx = 1;
            slotBit = 2;
            fi = 1;
        }
        __m128 ref;  // xmm7
        __m128 n;  // xmm6
        if (res == 0) {
            ref = so.d;
            n = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(edgeDir, edgeDir, 0xD2), _mm_shuffle_ps(dir, dir, 0xC9)),
                           _mm_mul_ps(_mm_shuffle_ps(edgeDir, edgeDir, 0xC9), _mm_shuffle_ps(dir, dir, 0xD2)));
        } else {
            __m128 eps = V(DAT_1419ba840);
            if (d2 > eps.m128_f32[0]) {
                ref = so.d;
                n = ref;
            } else {
                ref = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(M[0].m128_f32[e]), _mm_set_ss(M[2].m128_f32[e])),
                                      _mm_unpacklo_ps(_mm_set_ss(M[1].m128_f32[e]), zero));
                n = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(edgeDir, edgeDir, 0xD2), _mm_shuffle_ps(dir, dir, 0xC9)),
                               _mm_mul_ps(_mm_shuffle_ps(edgeDir, edgeDir, 0xC9), _mm_shuffle_ps(dir, dir, 0xD2)));
                __m128 sq = _mm_mul_ps(n, n);
                __m128 diff = splat(_mm_sub_ps(eps, splat(_mm_set_ss(dot3(sq)))));
                if (((~_mm_movemask_ps(diff)) & 1) != 0)
                    n = ref;  // degenerate edge cross: use the triangle-side normal
            }
        }
        __m128 nn = _mm_mul_ps(n, invLen(n));
        __m128 pr = _mm_mul_ps(ref, nn);
        float dp = dot3(pr);
        if (!(dp >= 0.0f)) {
            nn = _mm_xor_ps(nn, V(kMask_AllS));
            dp = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(dp), negS));
        }
        *(__m128*)&((Struct_140c94b90_a4*)out)->firstNormal[0] = nn;
        __m128 s = _mm_sub_ss(vA, _mm_set_ss(dp));
        *(__m128*)(out + 0x00) = _mm_add_ps(_mm_mul_ps(splat(s), nn), so.p);
        ((Struct_140c94b90_a4*)out)->firstDistance = dp - rs;
    }
    if (!shared) {
        out += 0x20;
        ++idx;
        goto ends;
    }
}
}
