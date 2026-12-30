// name: hkpShapeCollectionAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// Profiling-tagged dispatch loop over (key,obj) table at a1+0x18; virtual calls on a2 and entries.
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d750_vobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d750_vobj {
    unsigned char _pad_0[0x20];
    unsigned char getContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d750_vobj) == 0x28, "Struct_140c8d750_vobj layout");
}

namespace {
// Struct_140c8d750_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d750_e {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d750_e) == 0x10, "Struct_140c8d750_e layout");
}

namespace {
// Struct_140c8d750_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d750_c2 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d750_c2) == 0x18, "Struct_140c8d750_c2 layout");
}

namespace {
// Struct_140c8d750_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d750_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d750_cur) == 0x18, "Struct_140c8d750_cur layout");
}

namespace {
// Struct_140c8d750_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d750_v {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d750_v) == 0x20, "Struct_140c8d750_v layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140c8d750(hkpShapeCollectionAgent* self /* src: GUESS (low) */, hkpCdBody* bodyA /* src: GUESS (low) */, hkpCdBody* bodyB /* src: LE_MAP */, hkpLinearCastCollisionInput* castIn /* src: LE_MAP */, hkpCdPointCollector* collectorA /* src: LE_MAP */, hkpCdPointCollector* collectorB /* src: LE_MAP */) {
    Struct_140c8d750_v* v = (Struct_140c8d750_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d750_cur* cur = (Struct_140c8d750_cur*)v->timerCursor;
    if ((char*)cur < (char*)v->timerEnd) {
        cur->label = str_TtShapeCollection;
        cur->timeStamp = __rdtsc();
        v->timerCursor = &cur->unk10;
    }
    hkpShape* obj = bodyA->shape;
    Struct_140c8d750_vobj* vobj = (Struct_140c8d750_vobj*)*(void**)obj;
    long long r14 = (*(long long (**)(void*))vobj->getContainer)(obj);
    Struct_140c8d750_e* e = (Struct_140c8d750_e*)self->agents.data;
    long long subShape = r14;
    int cnt = self->agents.size - 1;
    void* motionA = bodyA->motion;
    (void)motionA;
    for (; cnt >= 0; ++e) {
        unsigned key = *(unsigned*)e;
        char childBuf[512];
        long long childVal = (*(long long (**)(long long, unsigned, char*))(*(char**)subShape + 0x28))(subShape, key, childBuf);
        struct {
            long long val;
            int key;
        } t;
        t.key = key;
        t.val = childVal;
        void* o = e->agent;
        (*(void (**)(void*, void*, void*, void*, void*, void*))(*(char**)o + 0x28))(
            o, &t, bodyB, castIn, collectorA, collectorB);
        --cnt;
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d750_v* monStream = (Struct_140c8d750_v*)result;
    Struct_140c8d750_c2* c2 = (Struct_140c8d750_c2*)monStream->timerCursor;
    if ((char*)c2 < (char*)monStream->timerEnd) {
        c2->label = str_Et;
        result = (void*)__rdtsc();
        c2->timeStamp = (unsigned)(uintptr_t)result;
        monStream->timerCursor = &c2->unk10;
    }
    return result;
}
