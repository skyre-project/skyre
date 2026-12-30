// name: hkAabbUtil::sweepOffsetAabb  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkAabbUtil::sweepOffsetAabb(hkAabbUtil::OffsetAabbInput const &,hkAabb const &,hkAabb &))
// sub_140c33ba0 -- Havok broadphase/kd-tree: collect the integer AABBs of a shape's children.
//
// a1 = collidable-like node (+0x10 transform, +0x18 parent, +0x30 inline 0x20-byte int AABB,
// +0x50 u16 child count, +0x58 child int AABBs (0x20 each), +0x60 child keys); a2 only tested for null;
// a3 = shape container (vtable: +0x10 getFirstKey, +0x18 getNextKey, +0x28 getChildShape(key, buf));
// a4 = conversion info (+0x10 tolerance, +0x30/+0x40 offsets, +0x50 scale, +0x70 -> +0x10 expand flag);
// a5 = output array of 0x20-byte int AABBs (key in the min .w slot). Returns the number written; more
// than one entry is sorted with sub_140c338d0.
//
// Reconstructed from the retail asm.
#include "types/hkAabb.h"
#include "types/Struct_140c32100.h"
#include <intrin.h>

namespace {
// Struct_140c33ba0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33ba0_unk70 {
    unsigned char _pad_0[0x10];
    int isContinuousEnabled;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c33ba0_unk70) == 0x14, "Struct_140c33ba0_unk70 layout");
}

namespace {
// Struct_140c33ba0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33ba0_info {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    unsigned char offsetLow[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char offsetHigh[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x20];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* qualityInfo;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c33ba0_info) == 0x78, "Struct_140c33ba0_info layout");
}

namespace {
// Struct_140c33ba0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33ba0_p {
    unsigned char _pad_0[0x10];
    void* motion;                        // 10  src: GUESS (medium)
    char* parent;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c33ba0_p) == 0x20, "Struct_140c33ba0_p layout");
}

namespace {
// Struct_140c33ba0_motion: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33ba0_motion {
    unsigned char _pad_0[0x10];
    unsigned char sampleTransforms[0x100];  // +10  src: GUESS (low)
    int sampleCount;  // 110  src: GUESS (low)
    unsigned char _pad_114[0xC];
    unsigned char secondTransform[0x8];  // 120  src: GUESS (low)
    unsigned char _pad_128[0x38];
    unsigned char firstTransform[0x8];  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140c33ba0_motion) == 0x168, "Struct_140c33ba0_motion layout");
}

namespace {
// Struct_140c33ba0_mo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c33ba0_mo {
    unsigned char _pad_0[0x80];
    unsigned char centerOfMass[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deltaAngle[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c33ba0_mo) == 0x98, "Struct_140c33ba0_mo layout");
}

extern "C" void hkAabbUtil_initOffsetAabbInput(void* motion, void* out);  // 140aa7d80
extern "C" void hkAabbUint32_assign(void* dst, const void* src);  // 140c33b60
extern "C" void hkAlgorithm_quickSortRecursive_hkpKeyedAabb(void* arr, int lo, int hi, unsigned char cmp);  // 140c338d0

namespace {

struct IntAabb {  // 0x20
    unsigned int min[3];
    unsigned int key;
    unsigned int max[3];
    unsigned int pad;
};

struct CompAabb {  // 0x20: base min/max + per-axis expansion bytes and shift
    int min[3];
    unsigned char expMin[3];
    unsigned char shift;
    int max[3];
    unsigned char expMax[3];
    unsigned char pad;
};

struct alignas(16) Aabb {
    __m128 min;
    __m128 max;
};

typedef int (*FirstKeyFn)(void*);
typedef int (*NextKeyFn)(void*, int);
typedef void* (*ChildFn)(void*, int, void*);
typedef void (*GetAabbFn)(void*, const void*, float, Aabb*);

#define VT(o, off) (*(void***)(o))[(off) / 8]

static __forceinline void expandOut(int* out, const CompAabb* c) {
    const unsigned char sh = c->shift;
    int y = c->min[1] - (c->expMin[1] << sh);
    int z = c->min[2] - (c->expMin[2] << sh);
    int x = c->min[0] - (c->expMin[0] << sh);
    out[2] = z;
    out[0] = x;
    out[1] = y;
    int my = (c->expMax[1] << sh) + c->max[1];
    int mz = (c->expMax[2] << sh) + c->max[2];
    int mx = (c->expMax[0] << sh) + c->max[0];
    out[4] = mx;
    out[5] = my;
    out[6] = mz;
}

#define SPLAT(v, i) _mm_shuffle_ps((v), (v), (i) * 0x55)

}  // namespace

extern "C" int sub_140c33ba0(Struct_140c32100* node, hkAabb* queryBox /* src: GUESS (medium) */, void** shapes, Struct_140c33ba0_info* info, IntAabb* out) {
    const long long expand = ((Struct_140c33ba0_unk70*)info->qualityInfo)->isContinuousEnabled;
    int count = 0;

    if (node->parent == 0) {
        const CompAabb* leaf = (const CompAabb*)node->childBounds;
        const CompAabb* self = (const CompAabb*)&node->boundsMin;
        if (leaf && node->boundsMin <= node->boundsMax) {
            if (node->childCount == 0)
                return 0;
            const unsigned* keys = (const unsigned int*)node->unk60;
            IntAabb* o = out;
            for (int i = 0; i < (int)node->childCount; ++i) {
                if ((int)expand)
                    expandOut((int*)o, leaf);
                else
                    hkAabbUint32_assign(o, leaf);
                ++leaf;
                o->key = *keys++;
                ++o;
                ++count;
            }
            if (!(int)expand)
                return count;
            goto sort;
        }
        if (node->boundsMin <= node->boundsMax && queryBox) {
            if ((int)expand)
                expandOut((int*)out, self);
            else
                hkAabbUint32_assign(out, self);
            out->key = 0;
            return 1;
        }
    }

    {
        alignas(16) char motion[0x1a0];  // filled by sub_140aa7d80: +0 motion, +0x10 n x 4 vec, +0x110 n,
            // +0x120 / +0x160 transforms
        if ((int)expand) {
            Struct_140c33ba0_p* p = (Struct_140c33ba0_p*)node;
            while (p->parent)
                p = (Struct_140c33ba0_p*)p->parent;
            hkAabbUtil_initOffsetAabbInput(p->motion, motion);
        }
        int key = ((FirstKeyFn)VT(shapes, 0x10))(shapes);
        if (key == -1)
            return count;

        IntAabb* o = out;
        do {
            alignas(16) char buf[0x200];
            Aabb box;
            void* child = ((ChildFn)VT(shapes, 0x28))(shapes, key, buf);
            ((GetAabbFn)VT(child, 0x38))(child, node->unk10, info->tolerance, &box);

            __m128 mx, mn;
            if (expand) {
                const __m128 half = _mm_set1_ps(0.5f);
                Struct_140c33ba0_mo* mo = (Struct_140c33ba0_mo*)*(char**)motion;
                const int n = ((Struct_140c33ba0_motion*)motion)->sampleCount;
                const __m128 m90 = *(__m128*)mo->deltaAngle;
                const __m128 lin = *(__m128*)mo->centerOfMass;
                __m128 ext = _mm_mul_ps(_mm_sub_ps(box.max, box.min), half);
                __m128 h = SPLAT(half, 0);
                __m128 c = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), h), box.max),
                                      _mm_mul_ps(box.min, h));
                const __m128* t0 = (const __m128*)&((Struct_140c33ba0_motion*)motion)->firstTransform[0];
                const __m128* t1 = (const __m128*)&((Struct_140c33ba0_motion*)motion)->secondTransform[0];
                __m128 w = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPLAT(c, 0), t0[0]), _mm_mul_ps(SPLAT(c, 1), t0[1])),
                                      _mm_add_ps(_mm_mul_ps(SPLAT(c, 2), t0[2]), t0[3]));
                __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPLAT(w, 0), t1[0]), _mm_mul_ps(SPLAT(w, 1), t1[1])),
                                      _mm_add_ps(_mm_mul_ps(SPLAT(w, 2), t1[2]), t1[3]));
                mn = _mm_min_ps(c, p);
                mx = _mm_max_ps(c, p);
                if (n > 0) {
                    __m128 d = _mm_sub_ps(w, lin);
                    const __m128* m = (const __m128*)&((Struct_140c33ba0_motion*)motion)->sampleTransforms[0];
                    for (long long i = n; i != 0; --i) {
                        __m128 t = m[3];
                        __m128 q = _mm_add_ps(_mm_mul_ps(d, SPLAT(SPLAT(t, 3), 0)), lin);
                        __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SPLAT(q, 1), m[1]), _mm_mul_ps(SPLAT(q, 0), m[0])),
                                              _mm_add_ps(_mm_mul_ps(SPLAT(q, 2), m[2]), t));
                        m += 4;
                        mn = _mm_min_ps(mn, r);
                        mx = _mm_max_ps(mx, r);
                    }
                }
                __m128 e2 = _mm_mul_ps(ext, ext);
                __m128 s = _mm_add_ss(SPLAT(e2, 1), e2);
                s = _mm_add_ss(SPLAT(e2, 2), s);
                __m128 len = SPLAT(_mm_sqrt_ss(SPLAT(s, 0)), 0);
                __m128 k = _mm_mul_ps(_mm_castsi128_ps(_mm_set1_epi32(0x3f3b67af)), len);
                __m128 lenS = SPLAT(len, 0);
                __m128 a = _mm_min_ps(SPLAT(m90, 3), SPLAT(k, 0));
                a = _mm_add_ps(_mm_mul_ps(SPLAT(a, 0), lenS), ext);
                __m128 grow = _mm_min_ps(lenS, a);
                mn = _mm_sub_ps(mn, grow);
                mx = _mm_add_ps(mx, grow);
                mn = _mm_min_ps(mn, mn);
                mx = _mm_max_ps(mx, mx);
            } else {
                mx = box.max;
                mn = box.min;
            }
            const __m128 hi = _mm_set1_ps(2147352576.0f);
            const __m128 lo = _mm_setzero_ps();
            __m128 v = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(*(__m128*)info->offsetLow, mn), *(__m128*)info->scale), hi), lo);
            int* oi = (int*)o;
            oi[0] = _mm_cvttss_si32(v);
            oi[1] = _mm_cvttss_si32(SPLAT(v, 1));
            oi[2] = _mm_cvttss_si32(SPLAT(v, 2));
            oi[3] = _mm_cvttss_si32(SPLAT(v, 3));
            v = _mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(*(__m128*)info->offsetHigh, mx), *(__m128*)info->scale), hi), lo);
            oi[4] = _mm_cvttss_si32(v);
            oi[5] = _mm_cvttss_si32(SPLAT(v, 1));
            oi[6] = _mm_cvttss_si32(SPLAT(v, 2));
            oi[7] = _mm_cvttss_si32(SPLAT(v, 3));
            oi[3] = key;
            ++count;
            ++o;
            key = ((NextKeyFn)VT(shapes, 0x18))(shapes, key);
        } while (key != -1);
    }

sort:
    if (count > 1)
        hkAlgorithm_quickSortRecursive_hkpKeyedAabb(out, 0, count - 1, 0);
    return count;
}
