// name: hkpBvAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpBvAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// sub_140c7aeb0: TLS trace-ring scoped dispatch of hkpFlagCdBodyPairCollector / child-shape vfunc chain.
#include "types/hkpShape.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7aeb0_v19_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7aeb0_v19_el {
    void* createFunc;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140c7aeb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7aeb0_p {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7aeb0_p) == 0x20, "Struct_140c7aeb0_p layout");
}

namespace {
// Struct_140c7aeb0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7aeb0_q {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7aeb0_q) == 0x18, "Struct_140c7aeb0_q layout");
}

namespace {
// Struct_140c7aeb0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7aeb0_r {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7aeb0_r) == 0x18, "Struct_140c7aeb0_r layout");
}

namespace {
// Struct_140c7aeb0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7aeb0_v18 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7aeb0_v18) == 0x1C, "Struct_140c7aeb0_v18 layout");
}

namespace {
// Struct_140c7aeb0_t2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7aeb0_t2 {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7aeb0_t2) == 0x20, "Struct_140c7aeb0_t2 layout");
}

namespace {
// Struct_140c7aeb0_t3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7aeb0_t3 {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7aeb0_t3) == 0x20, "Struct_140c7aeb0_t3 layout");
}

namespace {
// Struct_140c7aeb0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7aeb0_tls {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7aeb0_tls) == 0x20, "Struct_140c7aeb0_tls layout");
}

namespace {
// Struct_140c7aeb0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7aeb0_v12 {
    unsigned char _pad_0[0x20];
    long long childShapeKey;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    Struct_140c7aeb0_v18* childShape;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7aeb0_v12) == 0x38, "Struct_140c7aeb0_v12 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];
extern "C" char DAT_141a19bb0[];

namespace {
struct Coll {
    void** vt;
    unsigned char done;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c7aeb0(hkpBvAgent* bvAgent /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, __int64 output /* src: GUESS (medium) */) {
    Struct_140c7aeb0_tls* tls = (Struct_140c7aeb0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7aeb0_p* p = (Struct_140c7aeb0_p*)tls->writeCursor;
    if ((char*)p < (char*)tls->bufferEnd) {
        p->timerName = str_LthkpBvAgent;
        p->sectionName = str_StcheckBvShape;
        p->timestamp = __rdtsc();
        tls->writeCursor = &p->nextRecord;
    }
    Struct_140c7aeb0_v12* bodyShape = (Struct_140c7aeb0_v12*)bodyA->shape;
    hkpCollisionAgent* o = bvAgent->boundingVolumeAgent;
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {childShapeKey +0x0, pairKey +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v26[0x20];  // a whole hkpCdBody: shape, key, motion, parent
    using slf_v26_t0 = __int64;
    slf_v26_t0& childShapeKey = *reinterpret_cast<slf_v26_t0*>(slf_v26 + 0x0 + 0x0);
    static_assert(sizeof(slf_v26_t0) <= 0x8, "splitlocal_fix: childShapeKey overruns its retail slot");
    using slf_v26_t1 = unsigned;
    slf_v26_t1& pairKey = *reinterpret_cast<slf_v26_t1*>(slf_v26 + 0x0 + 0x8);
    static_assert(sizeof(slf_v26_t1) <= 0x4, "splitlocal_fix: pairKey overruns its retail slot");
    *reinterpret_cast<long long*>(slf_v26 + 0x10) = (long long)bodyA->motion;
    *reinterpret_cast<const void**>(slf_v26 + 0x18) = bodyA;
    childShapeKey = bodyShape->childShapeKey;
    pairKey = 0xFFFFFFFFu;
    Coll c;
    c.vt = (void**)hkpFlagCdBodyPairCollector_vftable;
    c.done = 0;
    o->getPenetrations((hkpCdBody*)&childShapeKey, (hkpCdBody*)((__int64)bodyB), (hkpCollisionInput*)input, (hkpCdBodyPairCollector*)&c);
    if (c.done) {
        Struct_140c7aeb0_t2* t2 = (Struct_140c7aeb0_t2*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7aeb0_q* q = (Struct_140c7aeb0_q*)t2->writeCursor;
        if ((char*)q < (char*)t2->bufferEnd) {
            q->timerName = str_Stchild;
            q->timestamp = __rdtsc();
            t2->writeCursor = &q->nextRecord;
        }
        if (bvAgent->childAgent == nullptr) {
            Struct_140c7aeb0_v18* childShape = bodyShape->childShape;
            childShapeKey = (__int64)childShape;
            pairKey = 0;
            hkpCollisionDispatcher* v19 = input->dispatcher;
            char* typeTable = (char*)&v19->agent2TypesPred[0];
            if (input->createPredictiveAgents == 0)
                typeTable = (char*)&v19->agent2Types[0];
            int idx1 = bodyB->shape->type;
            int idx2 = childShape->shapeType;
            unsigned char b = *(unsigned char*)(typeTable + 0x20 * idx2 + idx1);
            void* fp = ((Struct_140c7aeb0_v19_el*)&v19->agent2Func)[(__int64)b].createFunc;
            *(long long*)&bvAgent->childAgent = ((__int64 (*)(void*, __int64, void*, __int64))fp)(&childShapeKey, (__int64)bodyB, input, (long long)bvAgent->contactMgr);
        }
        hkpCollisionAgent* o2 = bvAgent->childAgent;
        o2->getPenetrations((hkpCdBody*)&childShapeKey, (hkpCdBody*)((__int64)bodyB), (hkpCollisionInput*)((__int64*)input), (hkpCdBodyPairCollector*)output);
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7aeb0_t3* t3 = (Struct_140c7aeb0_t3*)result;
    Struct_140c7aeb0_r* r = (Struct_140c7aeb0_r*)t3->writeCursor;
    if ((char*)r < (char*)t3->bufferEnd) {
        r->timerName = str_lt;
        unsigned long long ts = __rdtsc();
        r->timestamp = ts;
        result = (void*)ts;
        t3->writeCursor = &r->nextRecord;
    }
    return result;
}
