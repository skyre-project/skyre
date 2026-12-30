// name: hkpEntityAabbUtil::entityBatchRecalcAabb  // src: LE_MAP (?entityBatchRecalcAabb@hkpEntityAabbUtil@@SAXPBUhkpCollisionInput@@PBQAVhkpEntity@@H@Z, matched by unique string "TtentityBatchRecalcAabb")
// sub_140b67210 -- "TtentityBatchRecalcAabb": recompute the quantised broadphase AABBs of `count` hkp
// entities (a2[i]) for the broadphase/quantisation info a1 (a1+0x10 tolerance, a1+0x30 offset low,
// +0x40 offset high, +0x50 scale). Simple shapes (type 0x11 or no child count at +0x72): one AABB from
// shape vfunc +0x38 expanded by the motion's linear sweep (+0x1b0/+0x1c0, +0x20c/+0x210). Containers:
// every child's AABB (container vfuncs +0x10 first key, +0x18 next key, +0x28 child shape into a stack
// shape buffer) swept through the interpolated transforms from sub_140aa7d80, quantised into a lifo
// buffer, sorted by min-x (sub_140b67ee0) and copied into the entity's child arrays (+0x78, +0x80).
// Each AABB is stored as 4+4 ints with the expansion deltas packed into the low bytes (+0x5c.., +0x6c..).
// Timer markers go to the TLS stream DAT_14325a8e0.
#include "types/hkLifoAllocator.h"
#include "havok_timer.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <emmintrin.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_timerMark_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_timerMark_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_6 {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140b67210_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67210_e_2 {
    unsigned char _pad_0[0x50];
    int aabbMin;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    int aabbMax;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x10C];
    unsigned char motionState[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b67210_e_2) == 0x178, "Struct_140b67210_e_2 layout");
}

namespace {
// Struct_140b67210_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67210_e {
    unsigned char _pad_0[0x20];
    char* shape;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x48];
    unsigned short childKeyCount;               // 70  src: GUESS (medium)
    unsigned short childKeyCapacity;               // 72  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    void* childAabbs;                        // 78  src: GUESS (medium)
    void* dkeys;                        // 80  src: GUESS (low)
    unsigned char _pad_88[0x128];
    unsigned char previousCenter[0x10];         // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char center[0x4C];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float deltaAngle;                       // 20C  src: GUESS (medium)
    float objectRadius;                       // 210  src: GUESS (medium)
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_140b67210_e) == 0x218, "Struct_140b67210_e layout");
}

namespace {
// Struct_140b67210_motion: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67210_motion {
    unsigned char _pad_0[0x80];
    unsigned char centerOfMass[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char deltaAngle[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b67210_motion) == 0x98, "Struct_140b67210_motion layout");
}

namespace {
// Struct_140b67210_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b67210_m {
    unsigned char _pad_0[0x10];
    unsigned char yAxis[0x10];  // +10  src: GUESS (low)
    unsigned char zAxis[0x10];  // +20  src: GUESS (low)
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b67210_m) == 0x38, "Struct_140b67210_m layout");
}

namespace {
// Struct_140b67210_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b67210_shape {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b67210_shape) == 0x20, "Struct_140b67210_shape layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f5650[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141829430[];
extern "C" char DAT_14183dd50[];
extern "C" char DAT_1419f5670[];
extern "C" char DAT_1420c65f0[];
extern "C" char DAT_1419ba670[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int size);  // 140aa3430
extern "C" void hkAabbUtil_initOffsetAabbInput(void* motion, void* out);  // 140aa7d80
extern "C" void hkAlgorithm_quickSortRecursive_67ee0(void* a, int lo, int hi, unsigned char cmp);  // 140b67ee0

namespace {

typedef void (*GetAabb)(char* shape, void* transform, float tol, __m128* out);

__forceinline __m128 L(const char* p) { return _mm_loadu_ps((const float*)p); }

__forceinline void timerMark(const char* name) {
    char* s = (char*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = (char*)((havok::TimerBuffer*)s)->position;
    if (cur < (char*)((havok::TimerBuffer*)s)->end) {
        *(const char**)cur = name;
        unsigned long long t = __rdtsc();
        *(unsigned*)&((Struct_timerMark_cur*)cur)->unk08 = t;
        *(char**)&((havok::TimerBuffer*)s)->position = (char*)&((Struct_timerMark_cur*)cur)->unk10[0];
    }
}

__forceinline char* lifoAlloc(int bytes) {
    char* l = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* cur = (char*)((hkLifoAllocator*)l)->cur;
    char* end = cur + bytes;
    if (bytes > ((hkLifoAllocator*)l)->slabSize || end > (char*)((hkLifoAllocator*)l)->end) return (char*)hkLifoAllocator_allocateFromNewSlab(l, bytes);
    ((hkLifoAllocator*)l)->cur = end;
    return cur;
}

__forceinline void lifoFree(char* p, int bytes) {
    char* l = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rb = (bytes + 0xf) & 0xfffffff0;
    if (bytes > ((hkLifoAllocator*)l)->slabSize || p + rb != (char*)((hkLifoAllocator*)l)->cur || (char*)((hkLifoAllocator*)l)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(l, p, rb);
    else
        ((hkLifoAllocator*)l)->cur = p;
}

__forceinline __m128 quant(__m128 v, char* info, int off) {
    __m128 q = _mm_mul_ps(_mm_add_ps(v, L(info + off)), L(info + 0x50));
    return _mm_max_ps(_mm_min_ps(q, L(hkVector4Util_hkAabbUint32MaxVal)), L(kVec4_Zero_copy2));
}

__forceinline void storeInts(int* d, __m128 q) {
    d[0] = _mm_cvtt_ss2si(q);
    d[1] = _mm_cvtt_ss2si(_mm_shuffle_ps(q, q, 0x55));
    d[2] = _mm_cvtt_ss2si(_mm_shuffle_ps(q, q, 0xaa));
    d[3] = _mm_cvtt_ss2si(_mm_shuffle_ps(q, q, 0xff));
}

// d = 8 ints (min xyzw, max xyzw); e0/e1 = expanded bounds; packs the deltas into the w bytes
__forceinline void packDeltas(char* d, __m128 lo, __m128 hi, char* info) {
    __m128i e0 = _mm_cvttps_epi32(quant(lo, info, 0x30));
    __m128i e1 = _mm_cvttps_epi32(quant(hi, info, 0x40));
    int* q = (int*)d;
    int dx = q[0] - _mm_cvtsi128_si32(e0);
    int dy = q[1] - _mm_cvtsi128_si32(_mm_srli_si128(e0, 4));
    int ex = _mm_cvtsi128_si32(e1) - q[4];
    int dz = q[2] - _mm_cvtsi128_si32(_mm_srli_si128(e0, 8));
    int ey = _mm_cvtsi128_si32(_mm_srli_si128(e1, 4)) - q[5];
    int ez = _mm_cvtsi128_si32(_mm_srli_si128(e1, 8)) - q[6];
    char sh = 0;
    int m = ex | ey | ez | dz | dy | dx;
    for (; m >= 0x800; m = (unsigned)m >> 4) sh += 4;
    for (; m >= 0x100; m = (unsigned)m >> 1) ++sh;
    d[0xf] = sh;
    d[0xc] = dx >> sh;
    d[0xd] = dy >> sh;
    d[0xe] = dz >> sh;
    d[0x1c] = ex >> sh;
    d[0x1d] = ey >> sh;
    d[0x1e] = ez >> sh;
}

// sub_140aa7d80 output (0x1a0): +0 motion, +0x10 per-substep 4x4 transforms (0x40 each, count at
// +0x110), +0x120 transform T0, +0x160 transform T1; the 0x300-byte child shape buffer follows it
struct alignas(16) Frame {
    char interp[0x1a0];
    char shapeBuf[0x300];
};

__forceinline __m128 xform(__m128 v, const char* m) {  // (y*r1 + x*r0) + (z*r2 + r3)
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), *(const __m128*)&((Struct_140b67210_m*)m)->yAxis[0]);
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), *(const __m128*)(m + 0x00));
    __m128 c = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), *(const __m128*)&((Struct_140b67210_m*)m)->zAxis[0]), *(const __m128*)((Struct_140b67210_m*)m)->translation);
    return _mm_add_ps(_mm_add_ps(a, b), c);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b67210(hkpProcessCollisionInput* info, char** ents, int count) {
    timerMark(str_TtentityBatchRecalcAabb);
    float half = info->tolerance * *(float*)kFloat_0p5_copy3;
    unsigned char halfLo = *(unsigned char*)&half;
    for (long long n = 0; n < count; ++n) {
        Struct_140b67210_e* e = (Struct_140b67210_e*)ents[n];
        Struct_140b67210_shape* shape = (Struct_140b67210_shape*)e->shape;
        alignas(16) __m128 aabb[2];
        if (shape->shapeType == 0x11 || e->childKeyCapacity == 0) {
            ((GetAabb)((void**)shape->unk00)[0x38 / 8])((char*)shape, ((Struct_140b67210_e_2*)e)->motionState, half, aabb);
            float r = e->objectRadius;
            __m128 c = *(__m128*)e->center;
            float rr = r * e->deltaAngle;
            float rh = r + half;
            __m128 mn = aabb[0];
            __m128 mx = aabb[1];
            __m128 s = _mm_set1_ps(rr);
            __m128 lo = _mm_sub_ps(mn, s);
            __m128 hi = _mm_add_ps(mx, s);
            __m128 h = _mm_set1_ps(rh);
            __m128 sweep = _mm_sub_ps(*(__m128*)e->previousCenter, c);
            lo = _mm_max_ps(lo, _mm_sub_ps(c, h));
            hi = _mm_min_ps(hi, _mm_add_ps(h, c));
            lo = _mm_min_ps(lo, mn);
            hi = _mm_max_ps(hi, mx);
            __m128 z = _mm_setzero_ps();
            lo = _mm_add_ps(lo, _mm_min_ps(z, sweep));
            hi = _mm_add_ps(hi, _mm_max_ps(z, sweep));
            storeInts(&((Struct_140b67210_e_2*)e)->aabbMin, quant(mn, (char*)info, 0x30));
            storeInts(&((Struct_140b67210_e_2*)e)->aabbMax, quant(mx, (char*)info, 0x40));
            packDeltas((char*)&((Struct_140b67210_e_2*)e)->aabbMin, lo, hi, (char*)info);
            continue;
        }
        char* cont = ((char* (*)(char*))((void**)shape->unk00)[0x20 / 8])((char*)shape);
        int kids = ((int (*)(char*))(*(void***)cont)[0x8 / 8])(cont);
        int bytesA = (kids * 0x20 + 0x7f) & 0xffffff80;
        char* A = lifoAlloc(bytesA);
        int bytesB = (kids * 4 + 0x7f) & 0xffffff80;
        char* B = lifoAlloc(bytesB);
        Frame f;
        hkAabbUtil_initOffsetAabbInput(((Struct_140b67210_e_2*)e)->motionState, f.interp);
        __m128 bmin = *(__m128*)e->center;
        __m128 bmax = bmin;
        __m128 xmin = bmin;
        __m128 xmax = bmin;
        unsigned* outKey = (unsigned*)B;
        unsigned key = ((unsigned (*)(char*))(*(void***)cont)[0x10 / 8])(cont);
        if (key != 0xFFFFFFFFu) {
            __m128 k6 = L(kVec4_0p5);
            __m128 k13 = _mm_shuffle_ps(k6, k6, 0);
            char* d = A;
            do {
                char* child = ((char* (*)(char*, unsigned, char*))(*(void***)cont)[0x28 / 8])(cont, key, f.shapeBuf);
                ((GetAabb)(*(void***)child)[0x38 / 8])(child, ((Struct_140b67210_e_2*)e)->motionState, half, aabb);
                __m128 mx = aabb[1];
                __m128 mn = aabb[0];
                __m128 ext = _mm_mul_ps(_mm_sub_ps(mx, mn), k6);
                int steps = *(int*)(f.interp + 0x110);
                Struct_140b67210_motion* motion = (Struct_140b67210_motion*)*(char**)f.interp;
                __m128 m80 = *(__m128*)motion->centerOfMass;
                __m128 c = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(L(kVec4_1_copy2), k13), mx), _mm_mul_ps(mn, k13));
                __m128 midPt = xform(c, f.interp + 0x160);
                __m128 basePt = xform(midPt, f.interp + 0x120);
                __m128 lo = _mm_min_ps(c, basePt);
                __m128 hi = _mm_max_ps(c, basePt);
                if (steps > 0) {
                    __m128 dp = _mm_sub_ps(midPt, m80);
                    const Struct_140b67210_m* m = (Struct_140b67210_m*)(f.interp + 0x10);
                    for (long long i = steps; i; --i) {
                        __m128 r3 = *(const __m128*)m->translation;
                        __m128 w = _mm_shuffle_ps(r3, r3, 0xff);
                        __m128 v = _mm_add_ps(_mm_mul_ps(dp, _mm_shuffle_ps(w, w, 0)), m80);
                        __m128 t = xform(v, (const char*)m);
                        m = (Struct_140b67210_m*)((const char*)m + 0x40);
                        lo = _mm_min_ps(lo, t);
                        hi = _mm_max_ps(hi, t);
                    }
                }
                __m128 sq = _mm_mul_ps(ext, ext);
                bmin = _mm_min_ps(bmin, mn);
                float s = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xaa)) +
                          (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
                bmax = _mm_max_ps(bmax, mx);
                __m128 len = _mm_shuffle_ps(_mm_sqrt_ss(_mm_set_ss(s)), _mm_sqrt_ss(_mm_set_ss(s)), 0);
                __m128 lk = _mm_mul_ps(L(DAT_1419f5670), len);
                __m128 mw = *(__m128*)motion->deltaAngle;
                __m128 r = _mm_min_ps(_mm_shuffle_ps(mw, mw, 0xff), _mm_shuffle_ps(lk, lk, 0));
                r = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0), len), ext);
                r = _mm_min_ps(len, r);
                __m128 elo = _mm_min_ps(mn, _mm_sub_ps(lo, r));
                __m128 ehi = _mm_max_ps(mx, _mm_add_ps(hi, r));
                storeInts((int*)d, quant(mn, (char*)info, 0x30));
                xmin = _mm_min_ps(xmin, elo);
                xmax = _mm_max_ps(xmax, ehi);
                storeInts((int*)(d + 0x10), quant(mx, (char*)info, 0x40));
                packDeltas(d, elo, ehi, (char*)info);
                d[0x1f] = key;
                d += 0x20;
                *outKey++ = key;
                key = ((unsigned (*)(char*, unsigned))(*(void***)cont)[0x18 / 8])(cont, key);
            } while (key != 0xFFFFFFFFu);
        }
        e->childKeyCount = ((char*)outKey - B) >> 2;
        storeInts(&((Struct_140b67210_e_2*)e)->aabbMin, quant(bmin, (char*)info, 0x30));
        storeInts(&((Struct_140b67210_e_2*)e)->aabbMax, quant(bmax, (char*)info, 0x40));
        packDeltas((char*)&((Struct_140b67210_e_2*)e)->aabbMin, xmin, xmax, (char*)info);
        if (kids) {
            int bytesC = (kids * 8 + 0x7f) & 0xffffff80;
            int* C = (int*)lifoAlloc(bytesC);
            if (kids > 1) {
                int* c = C;
                const int* src = (const int*)A;
                for (int i = 0; i < kids; ++i) {
                    c[1] = i;
                    c[0] = *src;
                    src += 8;
                    c += 2;
                }
                hkAlgorithm_quickSortRecursive_67ee0(C, 0, kids - 1, halfLo);
            } else if (kids == 1) {
                C[1] = 0;
            }
            int* dst = (int*)e->childAabbs;
            unsigned* dkeys = (unsigned int*)e->dkeys;
            if (kids > 0) {
                const int* ord = C + 1;
                for (unsigned long long i = (unsigned)kids; i; --i) {
                    const int* s4 = (const int*)&((Struct_hkLifoAllocator_cur_el_6*)A)[(unsigned long long)(unsigned)*ord];
                    int* d4 = dst;
                    dst += 8;
                    for (int j = 2; j > 0; --j) {
                        d4[0] = s4[0];
                        d4[1] = s4[1];
                        d4[2] = s4[2];
                        d4[3] = s4[3];
                        s4 += 4;
                        d4 += 4;
                    }
                    *dkeys++ = ((unsigned*)B)[(unsigned)*ord];
                    ord += 2;
                }
            }
            lifoFree((char*)C, bytesC);
        }
        lifoFree(B, bytesB);
        lifoFree(A, bytesA);
    }
    timerMark(str_Et);
}
