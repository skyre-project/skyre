// name: hkpWorld::castRay  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared void hkpWorld::castRay(hkpWorldRayCastInput const &,hkpRayHitCollector &)const)
// Ray-cast wrapper with TLS profiler entries around a virtual dispatch or stack hkpWorldRayCaster call.
#include "types/hkpWorldRayCastInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpTreeWorldManager.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f5458[];
extern "C" char DAT_1419f4f28[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorldRayCaster_castRay(void*, void*, void*, void*, long long, void*);  // 140c04b10

namespace {
struct RayCasterLocal {
    void** vt;
    char pad[0x48];
    int f50;
    unsigned long long f58;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b599e0(hkpWorld* world /* src: GUESS (high) */, hkpWorldRayCastInput* input /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    hkpWorld* const self_ = world;
    hkpWorld* self = world;
    void* result;
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)cur < ((unsigned long long)v->capacityMinusPadding)) {
        cur->name = str_TtworldCastRayCollector;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->end = (char *)(unsigned long long)&cur->next;
    }
    hkpTreeWorldManager* obj = self_->kdTreeManager;
    if (obj && (*(unsigned char (**)(void*))(*(char**)obj + 0x20))(obj)) {
        hkpTreeWorldManager* o = self_->kdTreeManager;
        (*(void (**)(void*, void*, void*, void*))(*(char**)o + 0x30))(o, input, self_->collisionFilter, collector);
    } else {
        RayCasterLocal c;
        c.vt = (void**)hkpWorldRayCaster_vftable;
        c.f50 = 0;
        c.f58 = 0;
        hkpWorldRayCaster_castRay(&c, self_->broadPhase, input, self_->collisionFilter, 0, collector);
    }
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    result = monitorStream;
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)cur2 < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        cur2->name = str_Et;
        unsigned long long t2 = __rdtsc();
        result = (void*)t2;
        cur2->timeStamp = t2;
        monitorStream->end = (char *)(unsigned long long)&cur2->next;
    }
    return result;
}
