// name: hkpShapeCollectionAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c8d5f0: TLS-buffered trace records around a virtual-dispatch loop over a1's entry array.
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpShape.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d5f0_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d5f0_ent {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c8d5f0_ent) == 0x10, "Struct_140c8d5f0_ent layout");
}

namespace {
// Struct_140c8d5f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d5f0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d5f0_p) == 0x18, "Struct_140c8d5f0_p layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

namespace {
struct TlsBuf {
    void** base;
    char* cur;
    void* r2;
    char* end;
};
struct Rec {
    long long r;
    unsigned k;
};
}

extern "C" void* sub_140c8d5f0(hkpShapeCollectionAgent* self /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpProcessCollisionInput* collisionIn /* src: GUESS (medium) */, hkpProcessCollisionOutput* collectorOut /* src: GUESS (medium) */) {
    TlsBuf* v = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d5f0_p* p = (Struct_140c8d5f0_p*)v->cur;
    if ((char*)p < v->end) {
        p->unk00 = str_TtShapeCollection;
        unsigned long long t = __rdtsc();
        p->unk08 = t;
        v->cur = (char*)&p->unk10;
    }
    long long obj = (long long)bodyA->shape->getContainer();
    Struct_140c8d5f0_ent* ent = (Struct_140c8d5f0_ent*)self->agents.data;
    volatile long long i = (long long)bodyA->motion;
    volatile hkpCdBody* v25 = bodyA;
    Rec rec;
    char buf[512];
    int n = self->agents.size - 1;
    for (; n >= 0; ++ent, --n) {
        unsigned w = ((unsigned*)ent)[0];
        long long r = (*(long long (**)(long long, unsigned, char*))(*(char**)obj + 0x28))(obj, w, buf);
        rec.k = w;
        rec.r = r;
        void* h = ent->unk08;
        (*(void (**)(void*, Rec*, void*, void*, void*))(*(char**)h + 0x30))(h, &rec, bodyB, collisionIn, collectorOut);
    }
    v = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    p = (Struct_140c8d5f0_p*)v->cur;
    if ((char*)p < v->end) {
        p->unk00 = str_Et;
        unsigned long long t = __rdtsc();
        p->unk08 = t;
        v->cur = (char*)&p->unk10;
        return (void*)t;
    }
    return v;
}
