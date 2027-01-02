// name: hkpBvShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpBvShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpCdBody.h"
#include "types/hkpBvShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e6c50[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallArgs {
    void* obj;
    int zero;
    void* p;
    void* q;
};
}

// sub_140b36ce0: trace-begin record, vtable dispatch on shape->+0x30, trace-end record
extern "C" void* sub_140b36ce0(hkpBvShape* shape /* src: GUESS (medium) */, void* rayIn /* src: GUESS (medium) */, hkpCdBody* body /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)cur < ((unsigned long long)v->capacityMinusPadding)) {
        cur->name = str_TtrcBvShape;
        cur->timeStamp = __rdtsc();
        v->end = (char *)(unsigned long long)&cur->next;
    }
    CallArgs args;
    args.q = body;
    args.p = body->motion;
    args.obj = shape->childShape.childShape;
    args.zero = 0;
    ((hkpShape*)args.obj)->castRayWithCollectorImpl(rayIn, &args, collector);

    hkMonitorStream* r = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)r->end;
    if ((unsigned long long)c2 < ((unsigned long long)r->capacityMinusPadding)) {
        c2->name = str_Et;
        unsigned long long t = __rdtsc();
        c2->timeStamp = t;
        r->end = (char *)(unsigned long long)&c2->next;
        return (void*)t;
    }
    return r;
}
