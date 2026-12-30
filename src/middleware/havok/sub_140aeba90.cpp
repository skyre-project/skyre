// name: hkbGeneratorOutputUtils::blendInTracks  // src: FO4_PDB (hkbGeneratorOutputUtils::blendInTracks, grow rv6 G1)
// sub_140aeba90 -- accumulate one pose's non-bone tracks into the output pose with weight w (called once per input
// pose by the blend in sub_140aed200).  Track records are 16 bytes at +0x10*(i+1) {short count, short active, .., short
// elemSize(+6), float weight(+8), byte flags(+0xc), byte type(+0xd)}; `arr[i]` accumulates the applied weights and
// `buf` is the per-track scratch consumed by the packed-track blenders sub_140aedb80 / sub_140aee3b0.
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aeba90_A_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_A_h {
    unsigned char _pad_0[0x10];
    unsigned char trackHeaders[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140aeba90_O_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_O_h {
    unsigned char _pad_0[0x10];
    unsigned char trackHeaders[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140aeba90_out: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_out {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140aeba90_A_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_A_b {
    unsigned char _pad_0[0x14];
    short dataOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140aeba90_O_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_O_el {
    unsigned char trackHeader[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140aeba90_O: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeba90_O {
    unsigned char _pad_0[0x14];
    short dataOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_9 {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_140aeba90_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aeba90_rec {
    unsigned char _pad_0[0x8];
    float weight;                        // 08  src: GUESS (medium)
    unsigned char trackFlags;                // 0C  src: GUESS (medium)
    unsigned char trackType[0x3];           // 0D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aeba90_rec) == 0x10, "Struct_140aeba90_rec layout");
}

namespace {
// Struct_140aeba90_A: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeba90_A {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x34];
    unsigned char poseFlags;  // 3C  src: GUESS (low)
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_140aeba90_A) == 0x40, "Struct_140aeba90_A layout");
}

namespace {
// Struct_140aeba90_outRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeba90_outRec {
    unsigned char _pad_0[0x8];
    float weight;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aeba90_outRec) == 0xC, "Struct_140aeba90_outRec layout");
}

extern "C" char DAT_141867468[];  // float: the "no value" sentinel (0x7f7fffee)
extern "C" char DAT_1419ba4b0[];  // __m128 zero

extern "C" void hkbGeneratorOutputUtils_blendInPaletteTrack(void** pairA, float w, void** pairOut, void* buf, char flag);  // 140aedb80
extern "C" void sub_140aee3b0(void** pairA, float w, void** pairOut, void* buf, char flag);

namespace {
__forceinline __m128 ld(const void* p) { return _mm_load_ps((const float*)p); }
__forceinline float blendValue(float a, float d, float acc, float w, bool flagged, float S) {
    int m = 1;
    if (a == S || (flagged && a == 0.0f && S == d)) m = 0;
    float mA = m;
    mA = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(mA), _mm_set_ss(1.0f)));
    int m2 = (d != S) ? 1 : 0;
    float mD = m2;
    mD = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(mD), _mm_set_ss(1.0f)));
    float aa = a * mA;
    float dd = d * mD;
    float omA = 1.0f - mA;
    float omD = 1.0f - mD;
    float x = omD * acc;
    float z = (omD * omA) * S;
    x = x + mD * w;
    float y = omA * w + 1.0f;
    x = x * aa;
    y = y * dd;
    x = x + y;
    return x + z;
}
}  // namespace

extern "C" void sub_140aeba90(long long* pose, float w, long long* out, float* arr, char* buf) {
    Struct_140aeba90_A* A = (Struct_140aeba90_A*)*pose;
    int n = ((Struct_140aeba90_out*)(*out))->trackCount;
    if (A->trackCount < n) n = A->trackCount;
    bool flagged = (n >= 3) && ((A->poseFlags & 1) != 0);
    const float S = *(const float*)kFloat_3p40282e38;
    int i = 3;
    if (3 < (long long)n) {
        float* acc = arr + 3;
        long long left = (long long)n - 3;
        long long toff = 0x30;
        do {
            A = (Struct_140aeba90_A*)*pose;
            char* aData = (char*)A + ((Struct_140aeba90_A_b*)((char*)A + toff))->dataOffset;
            Struct_140aeba90_rec* rec = &((Struct_140aeba90_rec*)((Struct_140aeba90_A_h*)A)->trackHeaders)[(long long)i];
            char* O = (char*)*out;
            Struct_140aeba90_outRec* outRec = (Struct_140aeba90_outRec*)&((Struct_140aeba90_O_el*)((Struct_140aeba90_O_h*)O)->trackHeaders)[(long long)i];
            char* outData = O + ((Struct_140aeba90_O*)((char*)O + toff))->dataOffset;
            if (0.0f < rec->weight) {
                outRec->weight = rec->weight * w + outRec->weight;
                short num = ((short*)rec)[1];
                long long cnt = num;
                if (0 < num) {
                    *acc = w + *acc;
                    void* pairA[2];
                    void* pairO[2];
                    pairA[0] = rec;
                    pairA[1] = aData;
                    pairO[0] = outRec;
                    pairO[1] = outData;
                    int flags = (int)(char)((short*)rec)[6];
                    if (((unsigned)flags >> 1 & 1) != 0) {
                        void* pairO2[2] = {pairO[0], pairO[1]};
                        hkbGeneratorOutputUtils_blendInPaletteTrack(pairA, w, pairO2, buf, 0);
                    } else if (((unsigned)flags >> 2 & 1) != 0) {
                        void* pairO2[2] = {pairO[0], pairO[1]};
                        sub_140aee3b0(pairA, w, pairO2, buf, 0);
                    } else if (*((unsigned char*)rec->trackType) == 1) {
                        __m128 wv = _mm_shuffle_ps(_mm_set_ss(w), _mm_set_ss(w), 0);
                        char* a = aData;
                        char* o = outData;
                        for (long long k = cnt; k > 0; k--) {
                            _mm_store_ps((float*)o, _mm_add_ps(_mm_mul_ps(ld(a), wv), ld(o)));
                            _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)o)->unk20[0], _mm_add_ps(_mm_mul_ps(ld(a + 0x20), wv), ld((char*)&((Struct_hkpCdBody_motion_el*)o)->unk20[0])));
                            __m128 ra = ld(a + 0x10);
                            __m128 ro = ld((char*)&((Struct_hkpCdBody_motion_el*)o)->unk10[0]);
                            __m128 m = _mm_mul_ps(ra, ro);
                            __m128 s = _mm_add_ps(_mm_shuffle_ps(m, m, 0x4e), m);
                            float d = _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s));
                            __m128 vec;
                            if (!(d >= 0.0f)) {
                                __m128 t = _mm_sub_ps(ld(kVec4_Zero), wv);
                                vec = _mm_shuffle_ps(t, t, 0);
                            } else {
                                vec = wv;
                            }
                            _mm_store_ps((float*)&((Struct_hkpCdBody_motion_el*)o)->unk10[0], _mm_add_ps(_mm_mul_ps(ra, vec), ro));
                            a += 0x30;
                            o += 0x30;
                        }
                    } else if (*((unsigned char*)rec->trackType) == 0) {
                        long long total = (long long)((int)((short*)rec)[3] * (int)num) >> 2;
                        float* a = (float*)aData;
                        float* o = (float*)outData;
                        for (long long k = 0; k < total; k++) {
                            o[k] = blendValue(a[k], o[k], *acc, w, flagged, S);
                        }
                    } else {
                        int tot = ((int)((short*)rec)[3] * (int)((short*)rec)[0]) >> 2;
                        unsigned* a = (unsigned*)aData;
                        unsigned* o = (unsigned*)outData;
                        for (int k = 0; k < tot; k++) o[k] = a[k];
                    }
                }
            }
            if ((rec->trackFlags & 6) != 0) buf = (char*)&((Struct_hkLifoAllocator_cur_el_9*)buf)[(long long)((short*)rec)[0]];
            i++;
            toff += 0x10;
            acc++;
            left--;
        } while (left != 0);
    }
}
