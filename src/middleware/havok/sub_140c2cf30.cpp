// name: hkSimplexSolverSolve  // src: GUESS (confidence: high) (solves movement against surface planes, calls hkSimplexSolverExamineActivePlanes; character proxy uses it)
// sub_140c2cf30 -- iterative plane-clipping march (simplex solver): starting from the ray/point state copied from
// a1 into a2 ({origin, dir}), repeatedly pick the nearest of a1's planes (0x40-byte records at a1+0x48, count
// a1+0x50) that the motion crosses, advance the origin by that fraction, mark the already-touched constraint
// records (a2+0x28, 0x10-byte entries) and push the new constraint onto the solver state handled by
// sub_140c2d310. Stops when the budget (a1+0x40) is exhausted or past the limit a1+0x44; the travelled fraction
// ends up in a2+0x20.
// hkfix: sub_140c2d310 takes the WHOLE solver state at rsp+0x20 -- {entry[4] (0x18 each), int n (+0x60),
// float acc (+0x64), input a1 (+0x68), output a2 (+0x70)} -- and reads/updates n, acc and the entries (it
// reduces the active set and writes the output velocity). It used to get a bare 3-entry array, so it read n and
// the in/out pointers from garbage. n and acc are re-read from the state after every call.
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140c2cf30_unk28_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c2cf30_unk28_el {
    unsigned char unk00[0x8];           // 00
    float planeBias;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c2cf30_unk48_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c2cf30_unk48_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140c2cf30_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2cf30_a2 {
    unsigned char _pad_0[0x20];
    float elapsedTime;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    char* planeInteractions;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2cf30_a2) == 0x30, "Struct_140c2cf30_a2 layout");
}

namespace {
// Struct_140c2cf30_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2cf30_r {
    unsigned char _pad_0[0x4];
    float activeTime;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int isIgnored;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c2cf30_r) == 0x10, "Struct_140c2cf30_r layout");
}

namespace {
// Struct_140c2cf30_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2cf30_rec {
    unsigned char _pad_0[0x8];
    float planeBias;                        // 08  src: GUESS (low)
    int isIgnored;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2cf30_rec) == 0x10, "Struct_140c2cf30_rec layout");
}

namespace {
// Struct_140c2cf30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2cf30_a1 {
    unsigned char _pad_0[0x48];
    char* planes;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2cf30_a1) == 0x50, "Struct_140c2cf30_a1 layout");
}

namespace {
// Struct_140c2cf30_plane: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2cf30_plane {
    unsigned char _pad_0[0xC];
    float planeDistance;                        // 0C  src: GUESS (medium)
    unsigned char surfaceVelocity[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2cf30_plane) == 0x18, "Struct_140c2cf30_plane layout");
}

extern "C" void hkSimplexSolverExamineActivePlanes(void* state);  // 140c2d310

namespace {
struct Entry {  // 0x18
    int idx;  // +0x00
    int pad;
    char* plane;                        // +0x08
    char* rec;                          // +0x10
};
struct SolverState {  // rsp+0x20
    Entry e[4];                         // +0x00
    int n;                              // +0x60
    float acc;                          // +0x64
    __m128* in;                         // +0x68
    __m128* out;                        // +0x70
};
static_assert(sizeof(Entry) == 0x18, "Entry");
static_assert(offsetof(SolverState, n) == 0x60, "n");
static_assert(offsetof(SolverState, in) == 0x68, "in");
static_assert(offsetof(SolverState, out) == 0x70, "out");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c2cf30(__m128* simplexIn /* src: GUESS (low) */, __m128* simplexOut /* src: GUESS (low) */) {
    int* cntp = (int*)&simplexIn[5];
    float remaining = simplexIn[4].m128_f32[0];
    simplexOut[1] = simplexIn[1];
    simplexOut[0] = simplexIn[0];
    SolverState st;
    st.out = simplexOut;
    st.acc = 0.0f;
    st.n = 0;
    st.in = simplexIn;
    for (int i = 0; i < *cntp; ++i) {
        Struct_140c2cf30_r* r = (Struct_140c2cf30_r*)&((Struct_140c2cf30_unk28_el*)(((Struct_140c2cf30_a2*)simplexOut)->planeInteractions))[i];
        *(unsigned short*)r = 0;
        *(unsigned long long*)&r->activeTime = 0;
        r->isIgnored = 0;
    }
    if (remaining < 0.0f) return;
    for (;;) {
        int n = st.n;
        float acc = st.acc;
        int bestIdx = -1;
        float best = remaining;
        int count = *cntp;
        if (count > 0) {
            int h0 = st.e[0].idx, h1 = st.e[1].idx, h2 = st.e[2].idx;
            for (int k = 0; k < count; ++k) {
                if (n >= 1 && h0 == k) continue;
                if (n >= 2 && h1 == k) continue;
                if (n >= 3 && h2 == k) continue;
                Struct_140c2cf30_rec* rec = (Struct_140c2cf30_rec*)&((Struct_140c2cf30_unk28_el*)(((Struct_140c2cf30_a2*)simplexOut)->planeInteractions))[k];
                if (rec->isIgnored != 0) continue;
                Struct_140c2cf30_plane* plane = (Struct_140c2cf30_plane*)&((Struct_140c2cf30_unk48_el*)(((Struct_140c2cf30_a1*)simplexIn)->planes))[k];
                __m128 planeOffset = *(__m128*)&plane->surfaceVelocity;
                __m128 planeNormal = *(__m128*)plane;
                __m128 v = _mm_mul_ps(_mm_sub_ps(simplexOut[1], planeOffset), planeNormal);
                float gapRate = -(_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
                              (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v)));
                if (!(gapRate > 0.0f)) continue;
                __m128 nacc = _mm_xor_ps(_mm_set_ss(acc), _mm_castsi128_ps(_mm_cvtsi32_si128(0x80000000)));
                __m128 w = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(nacc, nacc, 0), planeOffset), simplexOut[0]), planeNormal);
                float s = (_mm_cvtss_f32(_mm_shuffle_ps(w, w, 0xAA)) + plane->planeDistance) +
                          (_mm_cvtss_f32(_mm_shuffle_ps(w, w, 0x55)) + _mm_cvtss_f32(w));
                if (!(s > 1.1920929e-7f)) s = 0.0f;
                float cand = s + ((Struct_140c2cf30_unk28_el*)(((Struct_140c2cf30_a2*)simplexOut)->planeInteractions))[k].planeBias;
                if (cand < gapRate * best) {
                    bestIdx = k;
                    best = cand / gapRate;
                }
            }
        }
        if (best > 0.000099999997f) {
            acc += best;
            remaining -= best;
            simplexOut[0] = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(best), simplexOut[1]), simplexOut[0]);
            st.acc = acc;
            for (int j = 0; j < n; ++j) {
                Struct_140c2cf30_r* r = (Struct_140c2cf30_r*)st.e[j].rec;
                r->activeTime += best;
                *(char*)r = 1;
            }
            ((Struct_140c2cf30_a2*)simplexOut)->elapsedTime = acc;
            if (acc > simplexIn[4].m128_f32[1]) return;
        }
        if (bestIdx < 0) {
            *(int*)&((Struct_140c2cf30_a2*)simplexOut)->elapsedTime = *(int*)&simplexIn[4];
            return;
        }
        Struct_140c2cf30_rec* rec = (Struct_140c2cf30_rec*)&((Struct_140c2cf30_unk28_el*)(((Struct_140c2cf30_a2*)simplexOut)->planeInteractions))[bestIdx];
        st.n = n + 1;
        st.e[n].rec = (char*)rec;
        st.e[n].plane = (char*)&((Struct_140c2cf30_unk48_el*)(((Struct_140c2cf30_a1*)simplexIn)->planes))[(long long)bestIdx];
        st.e[n].idx = bestIdx;
        rec->planeBias = rec->planeBias * 2.0f + 2.3841858e-7f;
        hkSimplexSolverExamineActivePlanes(&st);
        if (remaining < 0.0f) return;
    }
}
