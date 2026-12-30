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
    unsigned char castFunctions[0x8];  // AC0  src: GUESS (medium)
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
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140cc2120_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_tbl_el {
    unsigned char linearCastFunc[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140cc2120_unk78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc2120_unk78 {
    unsigned char _pad_0[0x4];
    int maxIterations;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140cc2120_c2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140cc2120_c2 {
    unsigned char _pad_0[0x8];
    int earlyOutDistance;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x20];
    int distance;  // 2C  src: GUESS (low)
};
}

namespace {
// Struct_140cc2120_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc2120_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char castPath[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float minApproach;                        // 70  src: GUESS (low)
    float extraTolerance;                        // 74  src: GUESS (low)
    void* limit;                        // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc2120_a3) == 0x80, "Struct_140cc2120_a3 layout");
}

namespace {
// Struct_140cc2120_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc2120_unk10 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    Struct_140cc2120_a1_unk00* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140cc2120_a1_unk10* motion;  // 10  src: GUESS (medium)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140cc2120(Struct_140cc2120_a1* cdBodyA /* src: GUESS (low) */, char* shapeKey /* src: GUESS (low) */, Struct_140cc2120_a3* castQuery /* src: GUESS (low) */, hkpCdPointCollector* pointSink /* src: GUESS (low) */, char* eventSink /* src: GUESS (low) */) {
    alignas(16) __m128 q[6];  // query block (rbp+0)
    alignas(16) Collector c1;  // rbp+0xa0
    alignas(16) char movedMotion[0xb0];  // rbp+0x100
    alignas(16) Collector c2;  // rbp-0x60
    Wrap wrap;
    Event ev;
    q[0] = *(__m128*)castQuery;
    q[1] = *(__m128*)&castQuery->tolerance;
    q[2] = *(__m128*)castQuery->unk20;
    q[3] = *(__m128*)castQuery->unk30;
    q[4] = *(__m128*)castQuery->unk40;
    q[5] = *(__m128*)castQuery->unk50;
    *(float*)&q[1] = *(float*)&q[1] + castQuery->extraTolerance;
    initColl(&c1);
    ((Struct_140cc2120_q*)(&q[0]))->unk0C = 1;
    char* tbl = *(char**)castQuery;
    int ia = cdBodyA->shape->unk18;
    int ib = ((Struct_140cc2120_a2*)(*(char**)shapeKey))->shapeType;
    unsigned char kind = *(unsigned char*)(tbl + (int64_t)ia * 32 + ib + 0x2b0);
    CastFn fn = *(CastFn*)&((Struct_140cc2120_tbl_el*)((Struct_140cc2120_tbl_h*)tbl)->castFunctions)[(uint64_t)kind].linearCastFunc[0];
    fn(cdBodyA, shapeKey, q, &c1);
    if (c1.hit == 0) return;
    __m128 contactNormal = c1.info;
    __m128 contactPos = c1.pos;
    float w = _mm_cvtss_f32(_mm_shuffle_ps(contactNormal, contactNormal, 0xff));
    if (w < castQuery->tolerance && eventSink) {
        ev.a = contactPos;
        ev.b = contactNormal;
        ev.o1 = cdBodyA;
        ev.o2 = shapeKey;
        ev.c = contactNormal;
        fire(eventSink, &ev);
    }
    float dot = sum3(_mm_mul_ps(c1.normal, *(__m128*)castQuery->castPath));
    float sepDepth = w + dot;
    if (!(sepDepth <= 0.0f)) return;
    if (!(dot + castQuery->minApproach < 0.0f)) return;
    float* limit = (float*)castQuery->limit;
    if (!(w > *limit)) {
        if (w <= 0.0f || !(w > (w - sepDepth) * pointSink->earlyOutDistance)) {
            contactNormal = _mm_castsi128_ps(_mm_insert_epi32(_mm_castps_si128(contactNormal), 0, 3));
            ev.a = contactPos;
            ev.b = contactNormal;
            ev.c = contactNormal;
            ev.o1 = cdBodyA;
            ev.o2 = shapeKey;
            fire(pointSink, &ev);
        }
        return;
    }
    initColl(&c2);
    float t = w / (w - sepDepth);
    sub_140cc24f0(movedMotion, cdBodyA->motion);
    wrap.obj = movedMotion;
    wrap.owner = cdBodyA;
    wrap.base = (char*)cdBodyA->shape;
    wrap.idx = 0xffffffff;
    int edi = ((Struct_140cc2120_unk78*)castQuery->limit)->maxIterations - 1;
    float tcur = t;
    if (edi >= 0) {
        for (;;) {
            c2.hit = 0;
            __m128 base = *(__m128*)((Struct_140cc2120_unk10*)cdBodyA->motion)->translation;
            *(__m128*)((Struct_140cc2120_unk10*)movedMotion)->translation = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(tcur), *(__m128*)castQuery->castPath), base);
            ((Struct_140cc2120_c2*)(&c2))->distance = 0x7f7fffee;
            ((Struct_140cc2120_c2*)(&c2))->earlyOutDistance = 0x7f7fffee;
            fn(&wrap, shapeKey, q, &c2);
            if (!c2.hit) return;
            contactPos = c2.pos;
            __m128 nrm = c2.normal;
            contactNormal = nrm;
            contactNormal.m128_f32[3] = tcur;
            float d = sum3(_mm_mul_ps(nrm, *(__m128*)castQuery->castPath));
            if (!(d < 0.0f)) return;
            float ndv = -d;
            float w2 = *(float*)&((Struct_140cc2120_c2*)(&c2))->distance;
            if ((ndv * tcur) + w2 > ndv) return;
            if (w2 > *(float*)castQuery->limit) {
                tcur = tcur + w2 / ndv;
                if (tcur > pointSink->earlyOutDistance) return;
                if (--edi >= 0) continue;
            }
            break;
        }
    }
    if (((Struct_140cc2120_q*)(&q[0]))->unk08 != 0) {
        contactNormal = _mm_shuffle_ps(c2.info, _mm_unpackhi_ps(c2.info, contactNormal), 0xc4);
    }
    ev.a = contactPos;
    ev.b = contactNormal;
    ev.c = contactNormal;
    ev.o1 = cdBodyA;
    ev.o2 = shapeKey;
    fire(pointSink, &ev);
}
