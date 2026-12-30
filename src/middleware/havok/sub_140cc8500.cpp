// name: hkGskPolytope_ConnectHorizon  // src: GUESS (confidence: medium) (takes faces from the pool, links them to the ring of horizon edges and works out their planes)
// sub_140cc8500: hull builder -- takes a2 face nodes from the pool in a1, links them onto the edge ring a3 and
// fills in each face normal and plane offset relative to the point a4.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc8500_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8500_cur {
    unsigned char _pad_0[0x8];
    char* mate;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8500_cur) == 0x10, "Struct_140cc8500_cur layout");
}

namespace {
// Struct_140cc8500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8500_a1 {
    unsigned char _pad_0[0x8];
    int vertexCount;                          // 08  src: GUESS (low)
    int freeFaceCount;                          // 0C  src: GUESS (medium)
    int next;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x3C];
    unsigned char vertices[0xD90];         // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char freeFaces[0x394];        // DE0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstFaceMark[0x4];         // 1174  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8500_a1) == 0x1178, "Struct_140cc8500_a1 layout");
}

namespace {
// Struct_140cc8500_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8500_g {
    unsigned char _pad_0[0x30];
    unsigned char secondEdge[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* secondMate;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8500_g) == 0x48, "Struct_140cc8500_g layout");
}

namespace {
// Struct_140cc8500_edge: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_edge {
    void* vertA;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
    void* mate;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc8500_edge) == 0x18, "Struct_140cc8500_edge layout");
}

namespace {
// Struct_140cc8500_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_f {
    unsigned char _pad_0[0x10];
    void* vertB;                        // 10  src: GUESS (low)
    void* firstNext;                        // 18  src: GUESS (medium)
    void* edge;                        // 20  src: GUESS (low)
    void* firstFace;                        // 28  src: GUESS (medium)
    void* vertA;                        // 30  src: GUESS (low)
    void* secondNext;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* secondFace;                        // 48  src: GUESS (medium)
    void* added;                        // 50  src: GUESS (low)
    void* thirdNext;                        // 58  src: GUESS (medium)
    void* thirdMate;                        // 60  src: GUESS (medium)
    void* thirdFace;                        // 68  src: GUESS (medium)
    float planeDistance;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140cc8500_f) == 0x78, "Struct_140cc8500_f layout");
}

namespace {
// Struct_140cc8500_mhalf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_mhalf {
    unsigned char _pad_0[0x30];
    unsigned long long pendingEdge;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc8500_mhalf) == 0x38, "Struct_140cc8500_mhalf layout");
}

extern "C" char DAT_1419ba670[];
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;

namespace {
inline float sum3(__m128 v) {
    // z + (y + x), as retail orders the adds
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140cc8500(Struct_140cc8500_a1* polytope /* src: GUESS (low) */, int count /* src: GUESS (low) */, unsigned long long startEdge /* src: GUESS (low) */, __m128* added /* src: GUESS (low) */) {
    int64_t buf[100];
    int result = 0;
    int64_t n = count;
    int cnt = count;
    int got = 0;
    int top = polytope->freeFaceCount - 1;
    if (count != 0) {
        int64_t r10 = top;
        int64_t* src = (int64_t*)&polytope->freeFaces + r10;
        int64_t* dst = buf;
        do {
            if (r10 < 0) break;
            int64_t v = *src;
            ++got;
            --polytope->freeFaceCount;
            --r10;
            *dst = v;
            --src;
            ++dst;
            --cnt;
        } while (cnt != 0);
    }
    if (cnt > 0) {
        int next = polytope->next;
        int64_t* dst = &buf[got];
        unsigned c = cnt;
        do {
            int64_t node = ((int64_t)next + 0x22) << 7;
            ++next;
            *dst++ = node + (int64_t)polytope;
        } while (--c);
        polytope->next = next;
    }
    Struct_140cc8500_cur* cur = (Struct_140cc8500_cur*)startEdge;
    if ((int)n > 0) {
        int64_t first = buf[0];
        int64_t i = 0;
        int nxt = 1;
        while (cur) {
            Struct_140cc8500_f* f = (Struct_140cc8500_f*)buf[i];
            Struct_140cc8500_g* g = (Struct_140cc8500_g*)((nxt >= (int)n) ? (char*)first : (char*)buf[i + 1]);
            f->firstFace = f;
            f->firstNext = &f->vertA;
            f->secondNext = &f->added;
            f->thirdNext = &f->vertB;
            f->secondFace = f;
            f->thirdFace = f;
            Struct_140cc8500_edge* edge = (Struct_140cc8500_edge*)cur;
            char* vertA = (char*)edge->vertA;
            char* vertB = *(char**)edge->next;
            f->vertA = vertA;
            f->added = added;
            f->vertB = vertB;
            edge->mate = &f->vertB;
            f->edge = edge;
            g->secondMate = (char*)&f->added;
            f->thirdMate = &g->secondEdge;
            __m128 startPt = *(__m128*)vertA;
            __m128 endPt = *(__m128*)vertB;
            __m128 d = _mm_sub_ps(endPt, startPt);
            __m128 e = _mm_sub_ps(startPt, *added);
            __m128 nrm = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e, e, 0xd2), _mm_shuffle_ps(d, d, 0xc9)),
                                    _mm_mul_ps(_mm_shuffle_ps(e, e, 0xc9), _mm_shuffle_ps(d, d, 0xd2)));
            __m128 sq = _mm_mul_ps(nrm, nrm);
            float s = sum3(sq);
            if (!(s > *(float*)kVec4_Zero_copy2)) break;
            ++nxt;
            ++i;
            __m128 sv = _mm_set1_ps(s);
            __m128 r = _mm_rsqrt_ss(sv);
            __m128 mask = _mm_cmpeq_ss(sv, _mm_setzero_ps());
            float rr = _mm_cvtss_f32(r);
            float t = (kFloat_0p5_copy3 * rr) * (kFloat_3_copy2 - ((s * rr) * rr));
            __m128 scale = _mm_andnot_ps(mask, _mm_set_ss(t));
            nrm = _mm_mul_ps(nrm, _mm_shuffle_ps(scale, scale, 0));
            __m128 pd = _mm_mul_ps(endPt, nrm);
            f->planeDistance = sum3(pd);
            *(__m128*)f = nrm;
            char* mate = cur->mate;
            Struct_140cc8500_mhalf* mhalf = (Struct_140cc8500_mhalf*)*(char**)mate;
            cur = (Struct_140cc8500_cur*)mhalf->pendingEdge;
            mhalf->pendingEdge = 0;
            if (i >= n) goto cleanup;
        }
        return 2;
    }
cleanup: {
    int k = 0;
    if (polytope->next > 0) {
        int* p = (int*)&polytope->firstFaceMark;
        do {
            *p = 0;
            p += 0x20;
            ++k;
        } while (k < polytope->next);
    }
    k = 0;
    if (polytope->vertexCount > 0) {
        int64_t* p = (int64_t*)&polytope->vertices;
        do {
            *p = 0;
            p += 8;
            ++k;
        } while (k < polytope->vertexCount);
    }
    if (startEdge != (unsigned long long)cur) result = 2;
}
    return result;
}
