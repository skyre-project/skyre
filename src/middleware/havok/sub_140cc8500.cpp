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
    int unk08;                          // 08
    int unk0C;                          // 0C
    int next;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x3C];
    unsigned char unk50[0xD90];         // 50  src: SHAPE (embedded object: address only)
    unsigned char unkDE0[0x394];        // DE0  src: SHAPE (embedded object: address only)
    unsigned char unk1174[0x4];         // 1174  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc8500_a1) == 0x1178, "Struct_140cc8500_a1 layout");
}

namespace {
// Struct_140cc8500_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc8500_g {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    char* unk40;                        // 40
};
static_assert(sizeof(Struct_140cc8500_g) == 0x48, "Struct_140cc8500_g layout");
}

namespace {
// Struct_140cc8500_edge: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_edge {
    void* vertA;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140cc8500_edge) == 0x18, "Struct_140cc8500_edge layout");
}

namespace {
// Struct_140cc8500_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_f {
    unsigned char _pad_0[0x10];
    void* vertB;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    void* edge;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* vertA;                        // 30  src: GUESS (low)
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    void* unk48;                        // 48
    void* added;                        // 50  src: GUESS (low)
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    float unk70;                        // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140cc8500_f) == 0x78, "Struct_140cc8500_f layout");
}

namespace {
// Struct_140cc8500_mhalf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc8500_mhalf {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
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
    int top = polytope->unk0C - 1;
    if (count != 0) {
        int64_t r10 = top;
        int64_t* src = (int64_t*)&polytope->unkDE0 + r10;
        int64_t* dst = buf;
        do {
            if (r10 < 0) break;
            int64_t v = *src;
            ++got;
            --polytope->unk0C;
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
            f->unk28 = f;
            f->unk18 = &f->vertA;
            f->unk38 = &f->added;
            f->unk58 = &f->vertB;
            f->unk48 = f;
            f->unk68 = f;
            Struct_140cc8500_edge* edge = (Struct_140cc8500_edge*)cur;
            char* vertA = (char*)edge->vertA;
            char* vertB = *(char**)edge->unk08;
            f->vertA = vertA;
            f->added = added;
            f->vertB = vertB;
            edge->unk10 = &f->vertB;
            f->edge = edge;
            g->unk40 = (char*)&f->added;
            f->unk60 = &g->unk30;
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
            f->unk70 = sum3(pd);
            *(__m128*)f = nrm;
            char* mate = cur->mate;
            Struct_140cc8500_mhalf* mhalf = (Struct_140cc8500_mhalf*)*(char**)mate;
            cur = (Struct_140cc8500_cur*)mhalf->unk30;
            mhalf->unk30 = 0;
            if (i >= n) goto cleanup;
        }
        return 2;
    }
cleanup: {
    int k = 0;
    if (polytope->next > 0) {
        int* p = (int*)&polytope->unk1174;
        do {
            *p = 0;
            p += 0x20;
            ++k;
        } while (k < polytope->next);
    }
    k = 0;
    if (polytope->unk08 > 0) {
        int64_t* p = (int64_t*)&polytope->unk50;
        do {
            *p = 0;
            p += 8;
            ++k;
        } while (k < polytope->unk08);
    }
    if (startEdge != (unsigned long long)cur) result = 2;
}
    return result;
}
