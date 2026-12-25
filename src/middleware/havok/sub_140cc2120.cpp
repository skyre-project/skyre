// name: hkpIterativeLinearCastAgent::staticLinearCast  // src: GUESS (confidence: medium) (moves the shape along the cast path by conservative steps with the closest points function until it touches or passes)
// sub_140cc2120: linear-cast style closest-point query. Runs the shape-pair dispatch fn from the table in a3
// with a closest-point collector, reports the hit to a5 / a4, and re-casts along the sweep when the first
// hit is already penetrating.
#include "types/hkpCdPointCollector.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cc2120_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_tbl_h {
    unsigned char _pad_0[0xAC0];
    unsigned char unkAC0[0x8];  // AC0
};
}

namespace {
// Struct_initColl_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_initColl_a0_2 {
    unsigned char _pad_0[0x2C];
    int unk2C;  // 2C
};
}

namespace {
// Struct_140cc2120_q: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cc2120_q {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140cc2120_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_a2 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140cc2120_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_tbl_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140cc2120_unk78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_unk78 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140cc2120_c2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140cc2120_c2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x20];
    int unk2C;  // 2C
};
}

namespace {
// Struct_140cc2120_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc2120_a3 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    float unk70;                        // 70
    float unk74;                        // 74
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_140cc2120_a3) == 0x80, "Struct_140cc2120_a3 layout");
}

namespace {
// Struct_140cc2120_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc2120_unk10 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc2120_unk10) == 0x38, "Struct_140cc2120_unk10 layout");
}

namespace {
// Struct_140cc2120_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cc2120_a1::unk00; class not known)
struct Struct_140cc2120_a1_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140cc2120_a1_unk00) == 0x1C, "Struct_140cc2120_a1_unk00 layout");
}

namespace {
// Struct_140cc2120_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140cc2120_a1::unk10; class not known)
struct Struct_140cc2120_a1_unk10 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc2120_a1_unk10) == 0x38, "Struct_140cc2120_a1_unk10 layout");
}

namespace {
// Struct_140cc2120_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc2120_a1 {
    Struct_140cc2120_a1_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140cc2120_a1_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_140cc2120_a1) == 0x18, "Struct_140cc2120_a1 layout");
}

extern "C" char vtbl_1419568f0[];
extern "C" void* sub_140cc24f0(void* dst, void* src);

namespace {
struct Collector {  // 0x60 bytes: vtbl, max fraction, hit pos, hit info (w = distance), hit flag, normal
    void* vtbl;
    float maxFrac;
    char pad0[4];
    __m128 pos;                         // +0x10
    __m128 info;                        // +0x20 (w at +0x2c)
    int64_t hit;                        // +0x30
    char pad1[8];
    __m128 pad2;                        // +0x40
    __m128 normal;                      // +0x50
};
struct Wrap {  // 0x20 bytes
    char* base;
    unsigned idx;
    void* obj;
    void* owner;
};
struct Event {  // 0x40 bytes
    __m128 a;
    __m128 b;
    __m128 c;
    void* o1;
    void* o2;
};
typedef void* (*CastFn)(void*, void*, void*, void*);
typedef void (*Sink)(void*, void*);

inline float sum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}
inline void initColl(Collector* c) {
    c->vtbl = vtbl_1419568f0;
    c->hit = 0;
    ((Struct_initColl_a0_2*)c)->unk2C = 0x7f7fffee;
    *(int*)&c->maxFrac = 0x7f7fffee;
}
inline void fire(void* sink, Event* e) { (*(Sink*)(*(char**)sink + 8))(sink, e); }
}  // namespace

extern "C" void sub_140cc2120(Struct_140cc2120_a1* a1, char* a2, Struct_140cc2120_a3* a3, hkpCdPointCollector* a4, char* a5) {
    alignas(16) __m128 q[6];  // query block (rbp+0)
    alignas(16) Collector c1;  // rbp+0xa0
    alignas(16) char v65[0xb0];  // rbp+0x100
    alignas(16) Collector c2;  // rbp-0x60
    Wrap wrap;
    Event ev;
    q[0] = *(__m128*)a3;
    q[1] = *(__m128*)&a3->unk10;
    q[2] = *(__m128*)a3->unk20;
    q[3] = *(__m128*)a3->unk30;
    q[4] = *(__m128*)a3->unk40;
    q[5] = *(__m128*)a3->unk50;
    *(float*)&q[1] = *(float*)&q[1] + a3->unk74;
    initColl(&c1);
    ((Struct_140cc2120_q*)(&q[0]))->unk0C = 1;
    char* tbl = *(char**)a3;
    int ia = a1->unk00->unk18;
    int ib = ((Struct_140cc2120_a2*)(*(char**)a2))->unk18;
    unsigned char kind = *(unsigned char*)(tbl + (int64_t)ia * 32 + ib + 0x2b0);
    CastFn fn = *(CastFn*)&((Struct_140cc2120_tbl_el*)((Struct_140cc2120_tbl_h*)tbl)->unkAC0)[(uint64_t)kind].unk00[0];
    fn(a1, a2, q, &c1);
    if (c1.hit == 0) return;
    __m128 v18 = c1.info;
    __m128 v19 = c1.pos;
    float w = _mm_cvtss_f32(_mm_shuffle_ps(v18, v18, 0xff));
    if (w < a3->unk10 && a5) {
        ev.a = v19;
        ev.b = v18;
        ev.o1 = a1;
        ev.o2 = a2;
        ev.c = v18;
        fire(a5, &ev);
    }
    float dot = sum3(_mm_mul_ps(c1.normal, *(__m128*)a3->unk60));
    float v24 = w + dot;
    if (!(v24 <= 0.0f)) return;
    if (!(dot + a3->unk70 < 0.0f)) return;
    float* limit = (float*)a3->unk78;
    if (!(w > *limit)) {
        if (w <= 0.0f || !(w > (w - v24) * a4->earlyOutDistance)) {
            v18 = _mm_castsi128_ps(_mm_insert_epi32(_mm_castps_si128(v18), 0, 3));
            ev.a = v19;
            ev.b = v18;
            ev.c = v18;
            ev.o1 = a1;
            ev.o2 = a2;
            fire(a4, &ev);
        }
        return;
    }
    initColl(&c2);
    float t = w / (w - v24);
    sub_140cc24f0(v65, a1->unk10);
    wrap.obj = v65;
    wrap.owner = a1;
    wrap.base = (char*)a1->unk00;
    wrap.idx = 0xffffffff;
    int edi = ((Struct_140cc2120_unk78*)a3->unk78)->unk04 - 1;
    float tcur = t;
    if (edi >= 0) {
        for (;;) {
            c2.hit = 0;
            __m128 base = *(__m128*)((Struct_140cc2120_unk10*)a1->unk10)->unk30;
            *(__m128*)((Struct_140cc2120_unk10*)v65)->unk30 = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(tcur), *(__m128*)a3->unk60), base);
            ((Struct_140cc2120_c2*)(&c2))->unk2C = 0x7f7fffee;
            ((Struct_140cc2120_c2*)(&c2))->unk08 = 0x7f7fffee;
            fn(&wrap, a2, q, &c2);
            if (!c2.hit) return;
            v19 = c2.pos;
            __m128 nrm = c2.normal;
            v18 = nrm;
            v18.m128_f32[3] = tcur;
            float d = sum3(_mm_mul_ps(nrm, *(__m128*)a3->unk60));
            if (!(d < 0.0f)) return;
            float ndv = -d;
            float w2 = *(float*)&((Struct_140cc2120_c2*)(&c2))->unk2C;
            if ((ndv * tcur) + w2 > ndv) return;
            if (w2 > *(float*)a3->unk78) {
                tcur = tcur + w2 / ndv;
                if (tcur > a4->earlyOutDistance) return;
                if (--edi >= 0) continue;
            }
            break;
        }
    }
    if (((Struct_140cc2120_q*)(&q[0]))->unk08 != 0) {
        v18 = _mm_shuffle_ps(c2.info, _mm_unpackhi_ps(c2.info, v18), 0xc4);
    }
    ev.a = v19;
    ev.b = v18;
    ev.c = v18;
    ev.o1 = a1;
    ev.o2 = a2;
    fire(a4, &ev);
}
