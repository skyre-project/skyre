// name: hkpBvAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpBvAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// Havok-style profiling scope: TLS timestamp log around a vtable-dispatched collector/child call.
#include "types/hkpCollisionAgent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7a4f0_v19_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a4f0_v19_h {
    unsigned char _pad_0[0xAB0];
    unsigned char unkAB0[0x8];  // AB0
};
}

namespace {
// Struct_140c7a4f0_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a4f0_a3 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140c7a4f0_v19_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a4f0_v19_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140c7a4f0_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a4f0_v12 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a4f0_v12) == 0x38, "Struct_140c7a4f0_v12 layout");
}

namespace {
// Struct_140c7a4f0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a4f0_a4 {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_140c7a4f0_a4) == 0x2C, "Struct_140c7a4f0_a4 layout");
}

namespace {
// Struct_140c7a4f0_v18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a4f0_v18 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7a4f0_v18) == 0x1C, "Struct_140c7a4f0_v18 layout");
}

namespace {
// Struct_140c7a4f0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a4f0_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c7a4f0_cur) == 0x18, "Struct_140c7a4f0_cur layout");
}

typedef unsigned long long QWORD;

extern "C" unsigned long DAT_14325a8e0;
extern "C" char vtbl_141a19bb0[];

namespace {
struct Coll {
    void* vt;
    unsigned char done;
};
struct Ctx {
    QWORD v27;
    unsigned v28;
    QWORD v29;
    QWORD v30;
};

__forceinline void Prof2(QWORD* v, const char* a, const char* b) {
    QWORD cur = v[1];
    if (cur < v[3]) {
        *(const char**)cur = a;
        *(const char**)&((Struct_140c7a4f0_cur*)cur)->unk10 = b;
        ((Struct_140c7a4f0_cur*)cur)->unk08 = (unsigned)__rdtsc();
        v[1] = cur + 0x18;
    }
}

__forceinline void Prof1(QWORD* v, const char* a) {
    QWORD cur = v[1];
    if (cur < v[3]) {
        *(const char**)cur = a;
        ((Struct_140c7a4f0_cur*)cur)->unk08 = (unsigned)__rdtsc();
        v[1] = cur + 0x10;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" QWORD* sub_140c7a4f0(QWORD* agent /* src: GUESS (medium) */, QWORD* bodyPair /* src: GUESS (medium) */, QWORD* bodyB /* src: GUESS (medium) */, QWORD* input /* src: GUESS (medium) */, QWORD* output /* src: GUESS (medium) */) {
    QWORD* value = (QWORD*)TlsGetValue(hkMonitorStream_m_instance);
    Prof2(value, "LthkpBvAgent", "StcheckBvShape");

    QWORD bodyRoot = *bodyPair;
    Ctx c;
    Coll co;
    c.v29 = bodyPair[2];
    c.v30 = (QWORD)bodyPair;
    c.v27 = *(QWORD*)((Struct_140c7a4f0_v12*)bodyRoot)->unk20;
    co.vt = vtbl_141a19bb0;
    c.v28 = 0xFFFFFFFF;
    co.done = 0;

    hkpCollisionAgent* o = (hkpCollisionAgent*)agent[3];
    o->getPenetrations((hkpCdBody*)&c, (hkpCdBody*)bodyB, (hkpCollisionInput*)input, (hkpCdBodyPairCollector*)&co);

    if (co.done) {
        QWORD* childStream = (QWORD*)TlsGetValue(hkMonitorStream_m_instance);
        Prof1(childStream, "Stchild");
        bool zf = agent[4] == 0;
        QWORD childShape = *(QWORD*)((Struct_140c7a4f0_v12*)bodyRoot)->unk30;
        c.v27 = childShape;
        c.v28 = 0;
        if (zf) {
            QWORD dispatcher = *input;
            QWORD typeTable = dispatcher + 0x6B0;
            if (!((Struct_140c7a4f0_a4*)input)->unk28)
                typeTable = dispatcher + 0x2B0;
            int ix = ((Struct_140c7a4f0_v18*)childShape)->unk18;
            int iy = ((Struct_140c7a4f0_a3*)(*(QWORD*)bodyB))->unk18;
            unsigned char idx = *(unsigned char*)(iy + typeTable + 0x20 * ix);
            QWORD fn = *(QWORD*)&((Struct_140c7a4f0_v19_el*)((Struct_140c7a4f0_v19_h*)dispatcher)->unkAB0)[idx].unk00;
            agent[4] = ((QWORD(*)(void*, void*, void*, QWORD))fn)(&c, bodyB, input, agent[2]);
        }
        hkpCollisionAgent* o4 = (hkpCollisionAgent*)agent[4];
        o4->processCollision((hkpCdBody*)&c, (hkpCdBody*)bodyB, (hkpProcessCollisionInput*)input, (hkpProcessCollisionOutput*)output);
    } else {
        QWORD cachedAgent = agent[4];
        if (cachedAgent) {
            ((hkpCollisionAgent*)cachedAgent)->cleanup((hkpConstraintOwner*)(output[1]));
            agent[4] = 0;
        }
    }

    QWORD* result = (QWORD*)TlsGetValue(hkMonitorStream_m_instance);
    QWORD* streamPtr = result;
    QWORD cur = streamPtr[1];
    if (cur < streamPtr[3]) {
        *(const char**)cur = "lt";
        result = (QWORD*)__rdtsc();
        ((Struct_140c7a4f0_cur*)cur)->unk08 = (unsigned)(QWORD)result;
        streamPtr[1] = cur + 0x10;
    }
    return result;
}
