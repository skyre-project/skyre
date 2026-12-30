// name: hkPredGskfAgent3::process  // src: GUESS (confidence: medium) (monitor timer "TtPredGskf3"; (input, entry, agentData, separatingNormal, result) like hkPredGskAgent3::process in the Havok)
// Predictive GSK agent3 process with capsule expansion. a1 = agent3 process input {bodyA, bodyB, input, +0x18
// collision input (tolerance +0x10, config +0x70), +0x20 contact manager, +0x70 distAtT1}, a2 = agent entry,
// a3 = agent data (flags byte +0xb: 1/2 body A/B is a capsule, 4/8 A/B is "expanded" to a fat capsule, 0x10, 0x80;
// GSK cache at +0xc {nA, nB, nContacts}, vertex ids at +0x10), a4 = separating normal (w = distance), a5 = output.
//  1. separating normal by GSK (sub_140c2f850 -> sep).
//  2. per capsule body: |dot(capsule axis in world, sep)| with hysteresis (0.1 / 0.05) and the fat-capsule distance
//     (sub_140c30790) toggles the expanded bit; a toggle drops the cached contacts (sub_140c9a310).
//  3. linear-cast (config +0x10 set and distAtT1 below the allowed penetration): sub_140c9b230.
//     else, if distAtT1 > config+0xc and sep.w < tolerance: temporarily replace the expanded bodies with fat
//     capsules (radius + extra + 0.002, from the TLS hkMemoryRouter temp allocator), gather the cached vertices into
//     world space and run the manifold step sub_140c99320.
//  4. contact points: sub_140c9a890 (with the cache header patched for expanded bodies) or drop the cache.
//  5. restore the bodies, release the temp capsules. Returns the end of the agent data.
// Written from the retail asm (2716 bytes). Was a trap stub returning 0: the solver setup sub_140c9f1b0 took 0 as its
// next schema pointer and stored through it (crash sub_140c9f1b0+0x42b, MarkarthWizardsQuarters01).
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c9a890.h"
#include "types/Struct_140c99eb0.h"
#include "types/Struct_140c2fc10.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"
#include "types/hkpConvexVerticesShape.h"

namespace {
// Struct_MonStart_MonStart: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MonStart_MonStart {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_MonEnd_MonEnd: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MonEnd_MonEnd {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_Expand_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Expand_a0 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_140c2fc10_unk04_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c2fc10_unk04_el {
    unsigned char contactPoint[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c2fc10_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2fc10_shape {
    unsigned char _pad_0[0x30];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_shape) == 0x48, "Struct_140c2fc10_shape layout");
}

namespace {
// Struct_140c2fc10_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2fc10_rb {
    unsigned char _pad_0[0x68];
    float allowedPenetration;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_rb) == 0x6C, "Struct_140c2fc10_rb layout");
}

namespace {
// Struct_140c2fc10_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2fc10_unk18 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_unk18) == 0x14, "Struct_140c2fc10_unk18 layout");
}

namespace {
// Struct_140c2fc10_cache_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2fc10_cache_2 {
    unsigned char _pad_0[0x4];
    unsigned char vertexIds[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_cache_2) == 0x8, "Struct_140c2fc10_cache_2 layout");
}

namespace {
// Struct_140c2fc10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fc10_a3 {
    unsigned long long gskCacheIds;           // 00  src: GUESS (low)
    unsigned int gskCacheCounts;                 // 08  src: GUESS (low)
    unsigned char manifold[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_a3) == 0x10, "Struct_140c2fc10_a3 layout");
}

namespace {
// Struct_140c2fc10_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fc10_b {
    unsigned long long gskCacheIds;           // 00  src: GUESS (low)
    unsigned int gskCacheCounts;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c2fc10_b) == 0x10, "Struct_140c2fc10_b layout");
}

namespace {
// Struct_140c2fc10_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fc10_m {
    unsigned char _pad_0[0x8];
    void* nextPointSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2fc10_m) == 0x10, "Struct_140c2fc10_m layout");
}

namespace {
// Struct_140c2fc10_shA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fc10_shA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_shA) == 0x24, "Struct_140c2fc10_shA layout");
}

namespace {
// Struct_140c2fc10_shB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2fc10_shB {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2fc10_shB) == 0x24, "Struct_140c2fc10_shB layout");
}

namespace {
// Struct_140c2fc10_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fc10_cache {
    unsigned char vertexCountA;                // 00  src: GUESS (medium)
    unsigned char vertexCountB;                // 01  src: GUESS (medium)
    unsigned char contactPointCount;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140c2fc10_cache) == 0x8, "Struct_140c2fc10_cache layout");
}

namespace {
// Struct_140c2fc10_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fc10_cfg {
    unsigned char _pad_0[0xC];
    float processDistance;                        // 0C  src: GUESS (low)
    int isContinuousEnabled;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float minSeparationFactor;                        // 18  src: GUESS (low)
    float minExtraFactor;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x8];
    float toiSeparationFactor;                        // 28  src: GUESS (low)
    float toiExtraFactor;                        // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2fc10_cfg) == 0x30, "Struct_140c2fc10_cfg layout");
}

extern "C" unsigned int DAT_14325a8e0;  // hkMonitorStream TLS index
extern "C" unsigned int DAT_14325a844;  // hkMemoryRouter TLS index
extern "C" char DAT_1419c09c0[];  // "Et" monitor end tag

extern "C" float** hkPredGskAgent3_sepNormal(float*** self, int64_t a2, unsigned char* cache, __m128* contactOut);  // 140c2f850
extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* columns, const __m128* direction);  // 140aa7180
extern "C" float hkPredGskfAgent3_getFatCapsuleDistance(Struct_140c2fc10* fatPair, char* a2, unsigned char* agentState);  // 140c30790
extern "C" void hkGskManifold_cleanup(unsigned char* a1, void** contactMgr, long long a3);  // 140c9a310
extern "C" void havok_processToi(void*** agent, float allowedPenetration, float minSeparation, float toiSeparation, uint8_t* cache, __m128* separatingNormal, char* output);  // 140c9b230
extern "C" float hkpCylinderShape_GetCylRadius(char* a);  // 140b42a40
extern "C" void* hkpCapsuleShape_ctor_3b6e0(void* self, const __m128* vertexA, const __m128* vertexB, float radius);  // 140b3b6e0
extern "C" int hkGskManifold_verifyAndGetPoints(uint8_t* manifold, __m128* work, unsigned firstPoint, __m128** output, int64_t contactMgr);  // 140c99320
extern "C" void hkGskAgentUtil_processCollisionNoTim(Struct_140c2fc10* input, void* entry, void* agentData, unsigned char* cache, unsigned char* manifold, __m128* separatingNormal, int forceAddPoint, Struct_140c99eb0* output);  // 140c9a890
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

namespace {

struct CdBody {  // hkpCdBody, 0x20
    void* shape;
    unsigned key;
    unsigned pad;
    void* motion;
    CdBody* parent;
};

struct GskVerts {  // the vertex block handed to sub_140c99320 (retail rbp-0x20..+0x100)
    __m128 v[16];
    __m128 normal;
    float rA, rB, tol, sumSq;
};

__forceinline void MonStart() {
    uint64_t* m = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t p = m[1];
    if (p < m[3]) {
        *(const char**)p = "TtPredGskf3";
        uint64_t t = __rdtsc();
        *(uint32_t*)&((Struct_MonStart_MonStart*)p)->unk08 = t;
        m[1] = p + 0x10;
    }
}

__forceinline void MonEnd() {
    uint64_t* m = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t p = m[1];
    if (p < m[3]) {
        *(const char**)p = str_Et;
        uint64_t t = __rdtsc();
        *(uint32_t*)&((Struct_MonEnd_MonEnd*)p)->unk08 = t;
        m[1] = p + 0x10;
    }
}

// Replace each flagged body by a temp fat capsule (shape radius + sub_140b42a40 + 0.002) parented to it.
__forceinline void Expand(const int* flags, CdBody** const* slots, CdBody* entries, CdBody** saved) {
    for (int i = 0; i < 2; ++i) {
        if (flags[i]) {
            CdBody** slot = slots[i];
            char* shape = (char*)(*slot)->shape;
            char* router = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = (hkMemoryAllocator*)(*(void**)&((hkMemoryRouter*)router)->heap);
            char* mem = (char*)alloc->blockAlloc(0x50);
            ((Struct_Expand_a0*)mem)->unk08 = 0x50;
            float r = ((hkpConvexVerticesShape*)shape)->radius;
            r = (hkpCylinderShape_GetCylRadius(shape) + r) + 0.002f;
            void* cap = hkpCapsuleShape_ctor_3b6e0(mem, (const __m128*)&((hkpConvexVerticesShape*)shape)->aabbHalfExtents, (const __m128*)&((hkpConvexVerticesShape*)shape)->aabbCenter, r);
            CdBody* e = &entries[i];
            if (e) {
                CdBody* b = *slot;
                e->motion = b->motion;
                e->parent = b;
            }
            e->shape = cap;
            e->key = 0xffffffffu;
            saved[i] = *slot;
            *slot = e;
        } else {
            saved[i] = 0;
        }
    }
}

__forceinline void ToWorld(__m128* v, int last, const __m128* t) {
    __m128 c0 = t[0], c1 = t[1], c2 = t[2], c3 = t[3];
    long long k = last;
    __m128* p = &v[k];
    do {
        __m128 x = *p;
        *p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), c1), _mm_mul_ps(_mm_shuffle_ps(x, x, 0), c0)),
                        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xaa), c2), c3));
        --p;
        --k;
    } while (k >= 0);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c2fc10(Struct_140c2fc10* fatPair /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, Struct_140c2fc10_a3* agentState /* src: GUESS (medium) */, __m128* contactOut /* src: GUESS (medium) */, Struct_140c99eb0* output /* src: GUESS (medium) */) {
    MonStart();
    unsigned char fl = ((unsigned char*)agentState)[0xb];
    float distAtT1 = fatPair->unk70;
    CdBody** slots[2] = {(CdBody**)fatPair, (CdBody**)&fatPair->bodyB};
    Struct_140c2fc10_cache* cache = (Struct_140c2fc10_cache*)&agentState->manifold;
    int capsule[2] = {fl & 1, fl & 2};
    int expanded[2] = {fl & 4, fl & 8};
    CdBody* saved[2] = {0, 0};
    CdBody entries[2];
    __m128 sep;
    __m128 rotDir;
    GskVerts gv;
    hkPredGskAgent3_sepNormal((float***)fatPair, (int64_t)entry, (unsigned char*)agentState, &sep);

    for (int i = 0; i < 2; ++i) {
        if (!capsule[i])
            continue;
        CdBody* body = *slots[i];
        Struct_140c2fc10_shape* shape = (Struct_140c2fc10_shape*)body->shape;
        __m128 d = _mm_sub_ps(*(__m128*)shape->vertexB, *(__m128*)shape->vertexA);
        __m128 sq = _mm_mul_ps(d, d);
        float len = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq);
        len = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xaa)) + len;
        float rr = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(len)));
        float inv = (0.5f * rr) * (3.0f - (len * rr) * rr);
        if (len == 0.0f)
            inv = 0.0f;
        rotDir = _mm_mul_ps(d, _mm_set1_ps(inv));
        hkVector4_setRotatedDir(&rotDir, (const __m128*)body->motion, &rotDir);
        __m128 p = _mm_mul_ps(sep, rotDir);
        float dot = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p);
        dot = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xaa)) + dot;
        float ad = fabsf(dot);
        if (expanded[i]) {
            if (!(ad > 0.1f))
                continue;
            if (hkPredGskfAgent3_getFatCapsuleDistance(fatPair, entry, (unsigned char*)agentState) >= 0.0f)
                continue;
            expanded[i] = 0;
            ((unsigned char*)agentState)[0xb] &= (unsigned char)~(4 << i);
        } else {
            if (ad >= 0.05f && !(hkPredGskfAgent3_getFatCapsuleDistance(fatPair, entry, (unsigned char*)agentState) > 0.01f))
                continue;
            expanded[i] = 1;
            ((unsigned char*)agentState)[0xb] |= (unsigned char)(4 << i);
        }
        hkGskManifold_cleanup((unsigned char*)cache, (void**)fatPair->contactManager, output->unk08);
        entry[2] = cache->contactPointCount;
    }

    Struct_140c9a890* cin = (Struct_140c9a890*)fatPair->collisionInput;
    Struct_140c2fc10_cfg* cfg = (Struct_140c2fc10_cfg*)cin->unk70;
    bool done = false;
    int gsk = 0;
    float sepW;
    if (cfg->isContinuousEnabled != 0) {
        CdBody* ra = (CdBody*)fatPair->bodyA;
        while (ra->parent)
            ra = ra->parent;
        CdBody* rb = (CdBody*)fatPair->bodyB;
        while (rb->parent)
            rb = rb->parent;
        float fb = ((Struct_140c2fc10_rb*)rb)->allowedPenetration;
        float fa = ((Struct_140c2fc10_rb*)ra)->allowedPenetration;
        float x = fb < fa ? fb : fa;
        float w = ((float*)contactOut)[3];
        float t2 = x * cfg->minExtraFactor + w;
        float t0 = x * cfg->minSeparationFactor;
        t2 = t2 < t0 ? t2 : t0;
        if (!(distAtT1 >= t2)) {
            float t3 = x * cfg->toiExtraFactor + w;
            float t1 = x * cfg->toiSeparationFactor;
            t3 = t3 < t1 ? t3 : t1;
            havok_processToi((void***)fatPair, x, t2, t3, (unsigned char*)agentState, contactOut, (char*)output);
            sepW = ((float*)&sep)[3];
            goto L47;
        }
    }
    sepW = ((float*)&sep)[3];
    if (!(distAtT1 > cfg->processDistance) || (((unsigned char*)agentState)[0xb] & 0x10))
        goto L47;
    if (sepW >= cin->unk10)
        goto L47;
    ((float*)contactOut)[3] = distAtT1;
    if (cache->contactPointCount == 0)
        goto L72;
    Expand(expanded, slots, entries, saved);
    {
        CdBody* A = (CdBody*)fatPair->bodyA;
        CdBody* B = (CdBody*)fatPair->bodyB;
        float tol = ((Struct_140c2fc10_unk18*)fatPair->collisionInput)->tolerance;
        gv.tol = tol;
        Struct_140c2fc10_shA* shA = (Struct_140c2fc10_shA*)A->shape;
        Struct_140c2fc10_shB* shB = (Struct_140c2fc10_shB*)B->shape;
        done = true;
        gv.rA = shA->radius;
        gv.rB = shB->radius;
        float s = (gv.rA + tol) + gv.rB;
        gv.normal = *contactOut;
        gv.sumSq = s * s;
        if (cache->contactPointCount) {
            unsigned char nA = cache->vertexCountA;
            unsigned short* ids = (unsigned short*)&((Struct_140c2fc10_unk04_el*)(((Struct_140c2fc10_cache_2*)cache)->vertexIds))[(unsigned long long)cache->contactPointCount];
            (*(void (**)(char*, unsigned short*, unsigned, __m128*))(*(char**)shA + 0x78))((char*)shA, ids, nA, gv.v);
            ToWorld(gv.v, (int)cache->vertexCountA - 1, (const __m128*)A->motion);
            unsigned nA2 = cache->vertexCountA;
            __m128* vb = &gv.v[nA2];
            (*(void (**)(char*, unsigned short*, unsigned, __m128*))(*(char**)shB + 0x78))((char*)shB, ids + nA2, cache->vertexCountB, vb);
            ToWorld(vb, (int)cache->vertexCountB - 1, (const __m128*)B->motion);
        }
        gsk = hkGskManifold_verifyAndGetPoints((unsigned char*)cache, gv.v, 0, (__m128**)output, (int64_t)fatPair->contactManager);
        if (gsk != 0 && (((unsigned char*)agentState)[0xb] & 0x80)) {
            *(long long*)&output->unk00 += (long long)cache->contactPointCount * -0x30;
            sepW = ((float*)&sep)[3];
            goto L47;
        }
        unsigned char nc = cache->contactPointCount;
        if (nc) {
            Struct_140c2fc10_m* m = (Struct_140c2fc10_m*)output->unk3090;
            if (m) {
                *(char**)m->nextPointSlot = (char*)output->unk00 - (long long)nc * 0x30;
                *(char**)&m->nextPointSlot += 8;
            }
        }
        goto L72;
    }

L47:
    if (sepW >= ((Struct_140c2fc10_unk18*)fatPair->collisionInput)->tolerance) {
        if (cache->contactPointCount)
            hkGskManifold_cleanup((unsigned char*)cache, (void**)fatPair->contactManager, output->unk08);
    } else {
        if (!done)
            Expand(expanded, slots, entries, saved);
        unsigned char* hdr = (unsigned char*)agentState;
        int e0 = expanded[0];
        int e1 = expanded[1];
        if (e0 || e1) {
            Struct_140c2fc10_b* b = (Struct_140c2fc10_b*)&rotDir;
            b->gskCacheIds = agentState->gskCacheIds;
            b->gskCacheCounts = agentState->gskCacheCounts;
            hdr = (unsigned char*)b;
            unsigned short* w = (unsigned short*)b;
            unsigned char cl;
            if (e0) {
                w[0] = (1 - ((w[0] >> 7) & 1)) << 4;
                cl = *(unsigned char*)&b->gskCacheCounts;
                if (cl > 1) {
                    *(uint32_t*)b = 0x10;
                    if (cl == 3) {
                        cl = 2;
                        *(unsigned char*)&b->gskCacheCounts = 2;
                        w[2] = w[3];
                    }
                }
            } else {
                cl = *(unsigned char*)&b->gskCacheCounts;
            }
            if (e1) {
                w[cl] = (1 - ((w[cl] >> 7) & 1)) << 4;
                if (((unsigned char*)b)[9] > 1) {
                    w[*(unsigned char*)&b->gskCacheCounts] = 0x10;
                    w[*(unsigned char*)&b->gskCacheCounts + 1] = 0;
                    unsigned char b9 = ((unsigned char*)b)[9];
                    ((unsigned char*)b)[9] = b9 == 3 ? 2 : b9;
                }
            }
        }
        hkGskAgentUtil_processCollisionNoTim(fatPair, entry, agentState, hdr, (unsigned char*)cache, contactOut, gsk, output);
    }
    *contactOut = sep;

L72:
    for (int i = 0; i < 2; ++i) {
        CdBody* s = saved[i];
        if (s) {
            CdBody** slot = slots[i];
            hkReferencedObject_RemoveReference((*slot)->shape);
            *slot = s;
        }
    }
    entry[2] = cache->contactPointCount;
    MonEnd();
    long long n = (long long)(int)(2 * (cache->vertexCountA + cache->vertexCountB + 4 * cache->contactPointCount) + 4);
    return (char*)agentState + ((n + 0x1b) & ~0xfLL);
}
