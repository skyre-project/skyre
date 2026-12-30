// name: hkpCapsuleCapsuleAgent::linearCast  // src: HAVOK_SDK (hkpCollisionAgent virtual linearCast(bodyA, bodyB, hkpLinearCastCollisionInput&, hkpCdPointCollector& collector, hkpCdPointCollector* startCollector); slot 0x5 of vtbl_141a1a570, inherited hkpIterativeLinearCastAgent body)
// Iterative linear cast: runs this agent's getClosestPoints (vfunc +0x20) with a closest-point collector
// (vtbl_1419568f0) and tolerance widened by the input's +0x74; reports a start-penetration to startCollector,
// then either reports the hit directly (distance within the early-out limit *(input+0x78)) or steps body A along
// the path (input +0x60) for up to (input+0x78)->+4 iterations, re-querying with a moved copy of A's motion
// (sub_140cc24f0) until converged, and adds the cast hit (normal with w = fraction) to collector.
// Same shape as the static sub_140cc2120.
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include <stdint.h>

namespace {
// Struct_initColl_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_initColl_a0 {
    unsigned char _pad_0[0x2C];
    int unk2C;  // 2C
};
}

namespace {
// Struct_140cc1d30_q: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cc1d30_q {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140cc1d30_c1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc1d30_c1 {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
};
}

namespace {
// Struct_140cc1d30_v18: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140cc1d30_v18 {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
};
}

namespace {
// Struct_140cc1d30_unk78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc1d30_unk78 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140cc1d30_c2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140cc1d30_c2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x20];
    int unk2C;  // 2C
};
}

namespace {
// Struct_140cc1d30_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc1d30_a3 {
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
static_assert(sizeof(Struct_140cc1d30_a3) == 0x80, "Struct_140cc1d30_a3 layout");
}

namespace {
// Struct_140cc1d30_motion: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc1d30_motion {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc1d30_motion) == 0x38, "Struct_140cc1d30_motion layout");
}

extern "C" char vtbl_1419568f0[];
extern "C" void* sub_140cc24f0(void* dst, void* src);

namespace {
struct Collector {  // 0x60 bytes: vtbl, early-out distance, hit pos, hit info (w = distance), hit body, normal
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
struct Wrap {  // 0x20 bytes (hkpCdBody)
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
typedef void (*QueryFn)(void*, void*, void*, void*, void*);
typedef void (*Sink)(void*, void*);

__forceinline float sum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}
__forceinline void initColl(Collector* c) {
    c->vtbl = vtbl_1419568f0;
    c->hit = 0;
    ((Struct_initColl_a0*)c)->unk2C = 0x7f7fffee;
    *(int*)&c->maxFrac = 0x7f7fffee;
}
__forceinline void fire(void* sink, Event* e) { (*(Sink*)(*(char**)sink + 8))(sink, e); }
__forceinline void query(void* self, void* a, void* b, void* in, void* coll) {
    (*(QueryFn*)(*(char**)self + 0x20))(self, a, b, in, coll);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140cc1d30(void* self, hkpCdBody* cdBody /* src: GUESS (low) */, char* shapeKey /* src: GUESS (low) */, Struct_140cc1d30_a3* castQuery /* src: GUESS (low) */, hkpCdPointCollector* pointSink /* src: GUESS (low) */, char* eventSink /* src: GUESS (low) */) {
    alignas(16) __m128 q[6];  // query input copy (rbp+0x10)
    alignas(16) Collector c1;  // rbp+0xb0
    alignas(16) char movedMotion[0xb0];  // rbp+0x110, moved copy of body A's motion
    alignas(16) Collector c2;  // rbp-0x50
    Wrap wrap;  // rbp-0x70
    Event ev;
    q[0] = *(__m128*)castQuery;
    q[1] = *(__m128*)&castQuery->unk10;
    q[2] = *(__m128*)castQuery->unk20;
    q[3] = *(__m128*)castQuery->unk30;
    q[4] = *(__m128*)castQuery->unk40;
    q[5] = *(__m128*)castQuery->unk50;
    *(float*)&q[1] = *(float*)&q[1] + castQuery->unk74;
    initColl(&c1);
    ((Struct_140cc1d30_q*)(&q[0]))->unk0C = 1;
    query(self, cdBody, shapeKey, q, &c1);
    if (c1.hit == 0) return;

    float w = ((Struct_140cc1d30_c1*)(&c1))->unk2C;
    __m128 contactPos = c1.pos;
    alignas(16) __m128 contactNormal = c1.normal;
    ((Struct_140cc1d30_v18*)(&contactNormal))->unk0C = w;
    if (w < castQuery->unk10 && eventSink) {
        ev.a = contactPos;
        ev.b = contactNormal;
        ev.o1 = cdBody;
        ev.o2 = shapeKey;
        ev.c = contactNormal;
        fire(eventSink, &ev);
    }
    float dot = sum3(_mm_mul_ps(*(__m128*)castQuery->unk60, contactNormal));
    float sepDepth = w + dot;
    if (sepDepth > 0.0f) return;
    if (dot + castQuery->unk70 >= 0.0f) return;
    if (!(w > *(float*)castQuery->unk78)) {
        if (w > 0.0f) {
            float t0 = w / (w - sepDepth);
            if (t0 > pointSink->earlyOutDistance) return;
            ((Struct_140cc1d30_v18*)(&contactNormal))->unk0C = t0;
        } else {
            *(int*)&((Struct_140cc1d30_v18*)(&contactNormal))->unk0C = 0;
        }
        ev.a = contactPos;
        ev.b = contactNormal;
        ev.o1 = cdBody;
        ev.o2 = shapeKey;
        ev.c = contactNormal;
        fire(pointSink, &ev);
        return;
    }

    initColl(&c2);
    float tcur = w / (w - sepDepth);
    ((Struct_140cc1d30_v18*)(&contactNormal))->unk0C = tcur;
    sub_140cc24f0(movedMotion, cdBody->motion);
    wrap.obj = movedMotion;
    wrap.base = (char*)cdBody->shape;
    wrap.owner = cdBody;
    wrap.idx = 0xffffffff;
    int edi = ((Struct_140cc1d30_unk78*)castQuery->unk78)->unk04 - 1;
    if (edi >= 0) {
        for (;;) {
            __m128 base = *(__m128*)((Struct_140cc1d30_motion*)cdBody->motion)->unk30;
            __m128 step = _mm_mul_ps(_mm_shuffle_ps(contactNormal, contactNormal, 0xff), *(__m128*)castQuery->unk60);
            c2.hit = 0;
            ((Struct_140cc1d30_c2*)(&c2))->unk2C = 0x7f7fffee;
            ((Struct_140cc1d30_c2*)(&c2))->unk08 = 0x7f7fffee;
            *(__m128*)((Struct_140cc1d30_motion*)movedMotion)->unk30 = _mm_add_ps(step, base);
            query(self, &wrap, shapeKey, q, &c2);
            __m128 nrm = c2.normal;
            float d = sum3(_mm_mul_ps(*(__m128*)castQuery->unk60, nrm));
            if (d >= 0.0f) return;
            float w2 = *(float*)&((Struct_140cc1d30_c2*)(&c2))->unk2C;
            float ndv = -d;
            if ((tcur * ndv) + w2 > ndv) return;
            tcur = (w2 / ndv) + tcur;
            if (tcur > pointSink->earlyOutDistance) return;
            contactPos = c2.pos;
            contactNormal = nrm;
            ((Struct_140cc1d30_v18*)(&contactNormal))->unk0C = tcur;
            if (!(w2 > *(float*)castQuery->unk78))
                break;
            if (--edi < 0)
                break;
        }
    }
    __m128 b;
    if (((Struct_140cc1d30_q*)(&q[0]))->unk08 != 0)
        b = _mm_shuffle_ps(c2.info, _mm_unpackhi_ps(c2.info, contactNormal), 0xc4);
    else
        b = contactNormal;
    ev.a = contactPos;
    ev.b = b;
    ev.o1 = cdBody;
    ev.o2 = shapeKey;
    ev.c = b;
    fire(pointSink, &ev);
}
