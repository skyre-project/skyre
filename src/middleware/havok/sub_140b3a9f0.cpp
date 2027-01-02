// name: hkpSphereShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// TtrcSphere trace-record writer: logs two timestamped records around sub_140b3af00, returns a2.
#include "types/hkpConvexShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" __int64 hkpSphereUtil_castRayUtil(__int64, float, __int64, __int64);  // 140b3af00

namespace {
struct TlsBuf {
    void* p0;
    char* cur;
    void* p2;
    char* end;
};
}

extern "C" __int64 sub_140b3a9f0(hkpConvexShape* self, __int64 outBuf /* src: GUESS (medium) */, __int64 rayIn /* src: GUESS (medium) */, __int64 collector /* src: GUESS (medium) */) {
    TlsBuf* v = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)v->cur;
    if ((char*)c < v->end) {
        *(const char**)&c->name = "TtrcSphere";
        unsigned long long t = __rdtsc();
        c->timeStamp = (unsigned)t;
        v->cur = (char*)&c->next;
    }
    hkpSphereUtil_castRayUtil(outBuf, self->radius, rayIn, collector);
    TlsBuf* w = (TlsBuf*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* d = (hkMonitorStream__TimerCommand*)w->cur;
    if ((char*)d < w->end) {
        d->name = (const char *)(void*)str_Et;
        unsigned long long t2 = __rdtsc();
        d->timeStamp = (unsigned)t2;
        w->cur = (char*)&d->next;
    }
    return outBuf;
}
