// hkpLinearParametricCurve: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpLinearParametricCurve.h
#include "types/hkpLinearParametricCurve.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b728c0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b728c0_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}
extern "C" __m128 DAT_14183dd50;
extern "C" unsigned int hkMath_hkFloatToInt(float floatIn);  // 140aabd30
namespace {

__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(m, m, 0x55);
    __m128 x_y = _mm_add_ss(y, m);
    __m128 z = _mm_shuffle_ps(m, m, 0xAA);
    __m128 sum = _mm_add_ss(z, x_y);
    float res;
    _mm_store_ss(&res, sum);
    return res;
}

}
namespace {
__forceinline __m128 NormalizeVec3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 lenSq = _mm_add_ss(z, xy);
    lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);

    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
    __m128 zero = _mm_setzero_ps();
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);

    __m128 three = _mm_set_ss(3.0f);
    __m128 half = _mm_set_ss(0.5f);

    __m128 t = _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt);
    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, t));
    __m128 invLen = _mm_andnot_ps(isZero, nr);
    invLen = _mm_shuffle_ps(invLen, invLen, 0x00);
    return _mm_mul_ps(invLen, v);
}
}
extern "C" void hkVector4_setTransformedPos_a71c0(void* a, void* b, void* c);  // 140aa71c0
namespace {
// Struct_140b727c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b727c0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned char unk14;                // 14
    unsigned char _pad_15[0x1B];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140b727c0_p) == 0x50, "Struct_140b727c0_p layout");
}
extern "C" __m128 DAT_141865b90;
extern "C" char vtbl_1419f2f30[];
struct ArrData;
extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
// 140aa3780
namespace {

struct VecArr {
    __m128* data;
    int32_t size;
    uint32_t capAndFlags;
};

struct FloatArr {
    float* data;
    int32_t size;
    uint32_t capAndFlags;
};

struct PathObj {
    char pad00[0x30];
    VecArr pts;
    FloatArr dists;
};

}

// sub_140b72810  name: hkpLinearParametricCurve::getPoint  // src: HAVOK_SDK (vtable slot 0x3 of hkpLinearParametricCurve, declared by hkpParametricCurve: void getPoint(float t, void* pointOnPathOut))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b72810: interpolates 4D vector from array at +0x30 given float parameter
void hkpLinearParametricCurve::getPoint(float curveParam /* src: GUESS (high) */, void* a3__p) {
    SKD_FN(140b72810);
    __m128* pointOut = (__m128*)a3__p;
    int idx;
    if (curveParam >= 0.0f) {
        idx = hkMath_hkFloatToInt(curveParam);
    } else {
        idx = 0;
    }

    int nextIdx = idx + 1;
    __m128 frac = _mm_set_ss(curveParam - (float)idx);
    __m128 weight = _mm_shuffle_ps(frac, frac, 0);

    if (nextIdx < this->points.size) {
        __m128* arr = (__m128*)this->points.data;
        __m128 invWeight = _mm_sub_ps(kVec4_1_copy2, weight);
        __m128 leftTerm = _mm_mul_ps(invWeight, arr[idx]);
        __m128 rightTerm = _mm_mul_ps(arr[nextIdx], weight);
        *pointOut = _mm_add_ps(leftTerm, rightTerm);
    } else {
        __m128* arr = (__m128*)this->points.data;
        *pointOut = arr[idx];
    }
}

// sub_140b728c0  name: hkpLinearParametricCurve::getNearestPoint  // src: HAVOK_SDK (vtable slot 0x4 of hkpLinearParametricCurve, declared by hkpParametricCurve: float getNearestPoint(float t, void* nearPoint, void* pointOnPathOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b728c0: projects a 3D point onto a polyline starting near parameter searchT and interpolates the closest point.
float hkpLinearParametricCurve::getNearestPoint(float searchT /* src: GUESS (medium) */, void* a3__p, void* a4__p) {
    SKD_FN(140b728c0);
    __m128* targetPoint = (__m128*)a3__p;
    __m128* pointOut = (__m128*)a4__p;
    __m128 zero = _mm_setzero_ps();
    float clamped_a2 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(searchT), zero));
    int idx0 = hkMath_hkFloatToInt(clamped_a2);

    int count = this->points.size;
    int idx1 = idx0 + 1;
    if (idx1 >= count) {
        idx1 = count - 1;
        idx0 = idx1 - 1;
    }

    __m128* pts = (__m128*)this->points.data;
    int idx2 = idx1 + 1;
    __m128 target = *targetPoint;
    __m128* segEnd = pts + idx1;
    __m128* segStart = pts + idx0;

    float t;
    for (;;) {
        __m128 v_p1 = *segEnd;
        __m128 diff0 = _mm_sub_ps(target, *segStart);
        __m128 seg = _mm_sub_ps(v_p1, *segStart);

        volatile float num_slot = Dot3(diff0, seg);
        float num = num_slot;
        volatile float den_slot = Dot3(seg, seg);
        t = num / den_slot;

        if (t < 0.0f) {
            if (idx0 == 0) {
                break;
            }
            --idx0;
            --segStart;
            --idx1;
            --idx2;
            --segEnd;
            continue;
        }

        __m128 diff1 = _mm_sub_ps(target, v_p1);
        volatile float dot1_slot = Dot3(diff1, seg);
        if (dot1_slot <= 0.0f || idx2 >= this->points.size) {
            break;
        }

        __m128 v_p2 = segEnd[1];
        ++segEnd;
        __m128 seg2 = _mm_sub_ps(v_p2, v_p1);
        volatile float dot2_slot = Dot3(seg2, diff1);
        if (dot2_slot > 0.0f) {
            ++idx0;
            ++segStart;
            ++idx1;
            ++idx2;
            continue;
        }

        __m128 m1 = _mm_mul_ps(seg, seg);
        __m128 len_sq1 = _mm_add_ss(_mm_shuffle_ps(m1, m1, 0xAA), _mm_add_ss(_mm_shuffle_ps(m1, m1, 0x55), m1));
        __m128 len_sq1_xxxx = _mm_shuffle_ps(len_sq1, len_sq1, 0x00);
        __m128 rsqrt1 = _mm_rsqrt_ss(len_sq1_xxxx);
        __m128 eq0_1 = _mm_cmpeq_ss(len_sq1_xxxx, zero);
        __m128 nr1 = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), rsqrt1), _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len_sq1_xxxx, rsqrt1), rsqrt1)));
        __m128 inv_len1 = _mm_andnot_ps(eq0_1, nr1);
        __m128 dir1_prod = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(inv_len1, inv_len1, 0x00), seg), diff1);

        __m128 m2 = _mm_mul_ps(seg2, seg2);
        __m128 len_sq2 = _mm_add_ss(_mm_shuffle_ps(m2, m2, 0xAA), _mm_add_ss(_mm_shuffle_ps(m2, m2, 0x55), m2));
        __m128 len_sq2_xxxx = _mm_shuffle_ps(len_sq2, len_sq2, 0x00);
        __m128 rsqrt2 = _mm_rsqrt_ss(len_sq2_xxxx);
        __m128 eq0_2 = _mm_cmpeq_ss(len_sq2_xxxx, zero);
        __m128 nr2 = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), rsqrt2), _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len_sq2_xxxx, rsqrt2), rsqrt2)));
        __m128 inv_len2 = _mm_andnot_ps(eq0_2, nr2);
        __m128 dir2_prod = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(inv_len2, inv_len2, 0x00), seg2), diff1);

        __m128 proj1_ss = _mm_add_ss(_mm_shuffle_ps(dir1_prod, dir1_prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(dir1_prod, dir1_prod, 0x55), dir1_prod));
        volatile float proj1_slot;
        _mm_store_ss((float*)&proj1_slot, proj1_ss);

        __m128 proj2_ss = _mm_add_ss(_mm_shuffle_ps(dir2_prod, dir2_prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(dir2_prod, dir2_prod, 0x55), dir2_prod));
        volatile float proj2_slot;
        _mm_store_ss((float*)&proj2_slot, proj2_ss);

        if (-proj2_slot > proj1_slot) {
            t = 0.99f;
        } else {
            t = 0.01f;
            ++idx0;
            ++idx1;
        }
        break;
    }

    float param = (float)idx0 + t;
    __m128 t_vec = _mm_shuffle_ps(_mm_set_ss(t), _mm_set_ss(t), 0x00);
    __m128 one_minus_t = _mm_sub_ps(kVec4_1_copy2, t_vec);
    *pointOut = _mm_add_ps(_mm_mul_ps(one_minus_t, pts[idx0]), _mm_mul_ps(pts[idx1], t_vec));

    if ((uint8_t)this->closedLoop != 0) {
        float max_idx = this->points.size - 1;
        typedef float(__fastcall * VFunc4)(void*, float, __m128*, __m128*);
        if (param < 0.25f) {
            float wrapped = max_idx - (1.0f - param);
            VFunc4 fn = *(VFunc4*)&((Struct_140b728c0_this*)(*(char**)this))->unk20[0];
            return fn(this, wrapped, targetPoint, pointOut);
        }
        if (param > max_idx - 0.25f) {
            float wrapped = 1.0f - (max_idx - param);
            VFunc4 fn = *(VFunc4*)&((Struct_140b728c0_this*)(*(char**)this))->unk20[0];
            return fn(this, wrapped, targetPoint, pointOut);
        }
    }

    return param;
}

// sub_140b72c50  name: hkpLinearParametricCurve::getTangent  // src: HAVOK_SDK (vtable slot 0x5 of hkpLinearParametricCurve, declared by hkpParametricCurve: void getTangent(float t, void* tangentOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b72c50: computes smoothed normalized segment tangent along a 3D point array
void hkpLinearParametricCurve::getTangent(float t /* name src: FO4_PDB */, void* a3__p) {
    SKD_FN(140b72c50);
    __m128* tangentOut = (__m128*)a3__p;
    float radius = this->smoothingFactor;
    float invRadius = 1.0f / radius;
    int idx0 = hkMath_hkFloatToInt(t);
    int idx1 = idx0 + 1;
    int count = this->points.size;

    if (idx1 < count) {
        if (idx0 < 0) {
            idx0 = 0;
            idx1 = 1;
        }
    } else {
        idx1 = count - 1;
        idx0 = idx1 - 1;
    }

    __m128* pts = (__m128*)this->points.data;
    __m128 diff = _mm_sub_ps(pts[idx1], pts[idx0]);
    __m128 dir = NormalizeVec3(diff);
    float dist0 = t - (float)idx0;
    *tangentOut = dir;

    if (dist0 < radius && idx0 > 0) {
        --idx1;
        --idx0;
        __m128 prevPtsDiff = _mm_sub_ps(pts[idx1], pts[idx0]);
        __m128 prevDir = NormalizeVec3(prevPtsDiff);

        float w = (radius - dist0) * 0.5f * invRadius;
        __m128 wVec = _mm_set_ss(w);
        wVec = _mm_shuffle_ps(wVec, wVec, 0x00);

        __m128 oneMinusW = _mm_sub_ps(kVec4_1_copy2, wVec);
        __m128 blended = _mm_add_ps(_mm_mul_ps(prevDir, wVec), _mm_mul_ps(oneMinusW, *tangentOut));
        *tangentOut = NormalizeVec3(blended);
    }

    float dist1 = (float)idx1 - t;
    if (dist1 < radius && idx1 < this->points.size - 1) {
        __m128* ptsNext = (__m128*)this->points.data;
        __m128 nextPtsDiff = _mm_sub_ps(ptsNext[idx1 + 1], ptsNext[idx0 + 1]);
        float w = (radius - dist1) * 0.5f * invRadius;
        __m128 nextDir = NormalizeVec3(nextPtsDiff);

        __m128 wVec = _mm_set_ss(w);
        wVec = _mm_shuffle_ps(wVec, wVec, 0x00);

        __m128 oneMinusW = _mm_sub_ps(kVec4_1_copy2, wVec);
        __m128 blended = _mm_add_ps(_mm_mul_ps(nextDir, wVec), _mm_mul_ps(oneMinusW, *tangentOut));
        *tangentOut = NormalizeVec3(blended);
    }
}

// sub_140b73440  name: hkpLinearParametricCurve::transformPoints  // src: HAVOK_SDK (vtable slot 0xc of hkpLinearParametricCurve, declared by hkpParametricCurve: void transformPoints(void* transformation))
// Moves all points of the curve by a transform.
void hkpLinearParametricCurve::transformPoints(void* transformation /* name src: FO4_PDB */) {
    SKD_FN(140b73440);
    const int numPoints = this->points.size;
    for (int i = 0; i < numPoints; ++i) {
        clib::hkVector4f* point = &this->points.items[i];
        hkVector4_setTransformedPos_a71c0(point, transformation, point);
    }
}

// sub_140b727c0  name: hkpLinearParametricCurve::hkpLinearParametricCurve  // src: LE_MAP (??0hkpLinearParametricCurve@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140b727c0: hkpLinearParametricCurve constructor
void* hkpLinearParametricCurve::Construct_140b727c0() {
    SKD_FN(140b727c0);
    Struct_140b727c0_p* self = (Struct_140b727c0_p*)this;
    hkpLinearParametricCurve* p = (hkpLinearParametricCurve*)self;
    *(__m128*)&p->dirNotParallelToTangentAlongWholePath = kVec4_0_1_0_0;  // src: GUESS (confidence: low) (read off the code: member hkpLinearParametricCurve)
    ((*(void**)p)) = vtbl_1419f2f30;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    p->smoothingFactor = 0.01f;
    p->closedLoop = 0;
    p->points.data = 0;
    p->points.size = 0;
    p->points.capacityAndFlags = 0x80000000u;
    p->distance.data = 0;
    p->distance.size = 0;
    p->distance.capacityAndFlags = 0x80000000u;
    return self;
}

// sub_140b72fb0  name: hkpLinearParametricCurve::getEnd  // src: LE_MAP (?getEnd@hkpLinearParametricCurve@@UBEMXZ, matched by vtable slot 0x7 of hkpLinearParametricCurve)
// sub_140b72fb0: return (float)(*(int*)(this + 0x38) - 1)
float hkpLinearParametricCurve::getEnd_140b72fb0() {
    SKD_FN(140b72fb0);
    return (const int)this->points.size - 1;
}

// sub_140b72fd0  name: hkpLinearParametricCurve::getLengthFromStart  // src: LE_MAP (?getLengthFromStart@hkpLinearParametricCurve@@UBEMM@Z, matched by vtable slot 0x8 of hkpLinearParametricCurve)
// sub_140b72fd0: piecewise linear lookup/interpolation in a float table at +0x38/+0x40
float hkpLinearParametricCurve::getLengthFromStart_140b72fd0(float distanceIn /* src: GUESS (medium) */) {
    SKD_FN(140b72fd0);
    int idx = (int)hkMath_hkFloatToInt(distanceIn);
    int last = this->points.size - 1;
    float* data = this->distance.items;
    int base;
    float slope;
    if (idx >= last) {
        base = last;
        slope = data[last] - data[last - 1];
    } else {
        base = idx < 0 ? 0 : idx;
        slope = data[base + 1] - data[base];
    }
    _ReadWriteBarrier();
    return (distanceIn - (float)base) * slope + (this->distance.items)[base];
}

// sub_140b73210  name: hkpLinearParametricCurve::addPoint  // src: FO4_PDB (hkpLinearParametricCurve::addPoint, Diaphora partial match (Local affinity, ratio 0.816), agrees with candidate rank 1)
// sub_140b73210: append a __m128 point and its cumulative 3D distance to two dynamic arrays
void hkpLinearParametricCurve::addPoint(void* pt__p) {
    SKD_FN(140b73210);
    PathObj* self = (PathObj*)this;
    const __m128* pt = (const __m128*)pt__p;
    if (self->pts.size == (int32_t)(self->pts.capAndFlags & 0x3FFFFFFFu)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &self->pts, 0x10);
    }
    self->pts.data[self->pts.size++] = *pt;

    int32_t count = self->pts.size;
    if (count == 1) {
        if (self->dists.size == (int32_t)(self->dists.capAndFlags & 0x3FFFFFFFu)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &self->dists, 4);
        }
        self->dists.data[self->dists.size++] = 0.0f;
    } else {
        __m128 diff = _mm_sub_ps(*pt, self->pts.data[count - 2]);
        __m128 sq = _mm_mul_ps(diff, diff);
        __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
        __m128 xy = _mm_add_ss(y, sq);
        __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
        __m128 xyz = _mm_add_ss(z, xy);
        __m128 splat = _mm_shuffle_ps(xyz, xyz, 0x00);
        __m128 lenVec = _mm_sqrt_ss(splat);
        volatile float lenTmp = _mm_cvtss_f32(lenVec);
        float total = lenTmp + self->dists.data[self->dists.size - 1];

        if (self->dists.size == (int32_t)(self->dists.capAndFlags & 0x3FFFFFFFu)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &self->dists, 4);
        }
        self->dists.data[self->dists.size++] = total;
    }
}
