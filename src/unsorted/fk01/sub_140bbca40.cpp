// name: BSSynchronizedClipGeneratorUtils::generateInternal  // src: LE_MAP (?generateInternal@BSSynchronizedClipGeneratorUtils@@YAXABVBSSynchronizedClipGenerator@@ABVhkbContext@@PBVhkaSkeleton@@PAPBVhkbGeneratorOutput@@AAV5@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140bbca40: interpolates transform vectors or updates controller and applies transform
#include "types/BGSSynchronizedAnimationInstance.h"
#include "types/hkaSkeleton.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bbca40_out_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbca40_out_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}
namespace {
// Struct_140bbca40_a1_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140bbca40_a1_b {
    unsigned char _pad_0[0x12A];
    char unk12A;                        // 12A
    char unk12B;                        // 12B
    char unk12C;                        // 12C
};
}

namespace {
// Struct_140bbca40_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_a1_2 {
    unsigned char _pad_0[0x110];
    float unk110;  // 110
};
static_assert(sizeof(Struct_140bbca40_a1_2) == 0x114, "Struct_140bbca40_a1_2 layout");
}

namespace {
// Struct_140bbca40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_a1 {
    unsigned char _pad_0[0x6D];
    signed char unk6D;  // +6D
    signed char unk6E;  // +6E
    unsigned char _pad_6F[0x1];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bbca40_a1) == 0xD8, "Struct_140bbca40_a1 layout");
}

namespace {
// Struct_140bbca40_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_out_2 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140bbca40_out_2) == 0x16, "Struct_140bbca40_out_2 layout");
}

namespace {
// Struct_140bbca40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbca40_unk00 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140bbca40_unk00) == 0x1C, "Struct_140bbca40_unk00 layout");
}

namespace {
struct Struct_140bbca40_out;
}

// Opaque_140bbca40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbca40_a2;

// Opaque_140bbca40_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbca40_a4;

namespace {
// Struct_140bbca40_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbca40_a5 {
    Struct_140bbca40_out* unk00;  // 00
};
static_assert(sizeof(Struct_140bbca40_a5) == 0x8, "Struct_140bbca40_a5 layout");
}

extern "C" void sub_140bbccc0(void* a1, void* a2, void* a3, void* a4, float a5);
extern "C" void MoveRootIntoWorldFromModel(hkaSkeleton* a1, void* a2, void* a3);  // 140bbcd70

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_1419ba680;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

extern "C" void sub_140bbca40(Struct_140bbca40_a1* a1, Opaque_140bbca40_a2* a2, hkaSkeleton* a3, Opaque_140bbca40_a4* a4, Struct_140bbca40_a5* a5, float a6) {
    float clipTime = 0.0f;
    void* v7 = a1->unk70;
    if (v7 && ((Struct_140bbca40_a1_b*)a1)->unk12B) {
        if (!((Struct_140bbca40_a1_b*)a1)->unk12A) {
            sub_140bbccc0(a1, a2, a4, a5, 0.0f);
            __m128 v18;
            __m128 v29;
            __m128 v16;
            if (a1->unk6D) {
                __m128 one = kVec4_1_copy2;
                __m128 w = _mm_load_ss(&((Struct_140bbca40_a1_2*)a1)->unk110);
                w = _mm_shuffle_ps(w, w, 0);
                __m128 w_shuf = _mm_shuffle_ps(w, w, 0);
                __m128 inv_w = _mm_sub_ps(kVec4_1_copy3, w);
                inv_w = _mm_shuffle_ps(inv_w, inv_w, 0);

                __m128 c0 = *(__m128*)a1->unkC0;
                __m128 d0 = _mm_mul_ps(*(__m128*)a1->unkD0, w_shuf);
                __m128 b0 = _mm_mul_ps(w_shuf, *(__m128*)a1->unkB0);

                v16 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w_shuf), *(__m128*)a1->unkA0), d0);
                v18 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, w_shuf), *(__m128*)a1->unk80), b0);

                __m128 v90 = *(__m128*)a1->unk90;
                __m128 prod = _mm_mul_ps(c0, v90);
                __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
                __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);

                volatile float dot;
                _mm_store_ss((float*)&dot, sum2);

                __m128 v33;
                if (dot < 0.0f) {
                    __m128 neg_w = _mm_sub_ps(kVec4_Zero, w);
                    v33 = _mm_shuffle_ps(neg_w, neg_w, 0);
                } else {
                    v33 = w;
                }

                __m128 v21 = _mm_add_ps(_mm_mul_ps(v90, inv_w), _mm_mul_ps(c0, v33));
                __m128 sq = _mm_mul_ps(v21, v21);
                __m128 sq1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
                __m128 sq2 = _mm_add_ps(_mm_shuffle_ps(sq1, sq1, 0xB1), sq1);
                __m128 len_sq = _mm_shuffle_ps(sq2, sq2, 0);

                __m128 rsqrt = _mm_rsqrt_ss(len_sq);
                __m128 zero = _mm_setzero_ps();
                __m128 mask = _mm_cmpeq_ss(len_sq, zero);

                __m128 three = _mm_load_ss(&kFloat_3_copy2);
                __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

                __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len_sq, rsqrt), rsqrt)));
                __m128 inv_len = _mm_andnot_ps(mask, nr);
                v29 = _mm_mul_ps(_mm_shuffle_ps(inv_len, inv_len, 0), v21);
            } else {
                v18 = *(__m128*)a1->unkB0;
                v29 = *(__m128*)a1->unk90;
                v16 = *(__m128*)a1->unkA0;
            }
            Struct_140bbca40_out_2* out = (Struct_140bbca40_out_2*)a5->unk00;
            intptr_t off = out->unk14;
            *(__m128*)&((Struct_140bbca40_out_b*)((char*)out + off))->unk10[0] = v29;
            *(__m128*)&((Struct_140bbca40_out_b*)((char*)out + off))->unk20[0] = v16;
            *(__m128*)((char*)out + off) = v18;
            ((Struct_140bbca40_unk00*)a5->unk00)->unk18 = 0x3F800000;
            return;
        }
        if (((Struct_140bbca40_a1_b*)a1)->unk12C) {
            ((void (*)(void*, float))(*(const BGSSynchronizedAnimationInstance_vtbl**)v7)->vf6)(v7, a6);  // class: RECORDED (receiver seen in the original game)
            void* v7_2 = a1->unk70;
            clipTime = ((float (*)(void*))(*(const BGSSynchronizedAnimationInstance_vtbl**)v7_2)->vf5)(v7_2);  // class: RECORDED (receiver seen in the original game)
        }
    }
    sub_140bbccc0(a1, a2, a4, a5, clipTime);
    if (a1->unk6E && a3) {
        MoveRootIntoWorldFromModel(a3, a5, &a1->unkB0);
    }
}
