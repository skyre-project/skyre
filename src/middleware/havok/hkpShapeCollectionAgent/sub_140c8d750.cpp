// name: hkpShapeCollectionAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// Profiling-tagged dispatch loop over (key,obj) table at a1+0x18; virtual calls on a2 and entries.
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpShape.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d750_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d750_e {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d750_e) == 0x10, "Struct_140c8d750_e layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140c8d750(hkpShapeCollectionAgent* self /* src: GUESS (low) */, hkpCdBody* bodyA /* src: GUESS (low) */, hkpCdBody* bodyB /* src: LE_MAP */, hkpLinearCastCollisionInput* castIn /* src: LE_MAP */, hkpCdPointCollector* collectorA /* src: LE_MAP */, hkpCdPointCollector* collectorB /* src: LE_MAP */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)v->end;
    if ((char*)cur < (char*)v->capacityMinusPadding) {
        cur->name = (const char *)str_TtShapeCollection;
        cur->timeStamp = __rdtsc();
        v->end = (char *)&cur->next;
    }
    hkpShape* obj = bodyA->shape;
    hkpShape_vtbl* vobj = (hkpShape_vtbl*)*(void**)obj;
    long long r14 = (*(long long (**)(void*))&vobj->getContainer)(obj);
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
    hkMonitorStream* monStream = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)monStream->end;
    if ((char*)c2 < (char*)monStream->capacityMinusPadding) {
        c2->name = (const char *)str_Et;
        result = (void*)__rdtsc();
        c2->timeStamp = (unsigned)(uintptr_t)result;
        monStream->end = (char *)&c2->next;
    }
    return result;
}
