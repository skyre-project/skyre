// name: hkpConvexListAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500; declared static void hkpConvexListAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Profiler scope wrapper: TLS-buffered RDTSC marker records around sub_140cc27f0 / sub_140c8baa0.
#include "types/hkpCollisionInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8c630_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c630_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c630_cur) == 0x20, "Struct_140c8c630_cur layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19bb0[];

extern "C" void hkpGskBaseAgent_staticGetPenetrations(void*, void*, void*, void*);  // 140cc27f0
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(hkpCdBody*, hkpCdBody*, hkpCollisionInput*, hkpCdBodyPairCollector*);  // 140c8baa0

namespace {
struct FlagCollector {
    void* vt;
    unsigned char done;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c8c630(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c630_cur* cur = (Struct_140c8c630_cur*)v->end;
    if ((char*)cur < (char*)v->capacityMinusPadding) {
        cur->label = "LtCvxList";
        cur->splitName = "StcheckHull";
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->end = (char *)&cur->unk18;
    }
    FlagCollector g;
    g.done = 0;
    g.vt = hkpFlagCdBodyPairCollector_vftable;
    hkpGskBaseAgent_staticGetPenetrations(bodyA, bodyB, input, &g);
    if (g.done) {
        hkMonitorStream* childTimer = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)childTimer->end;
        if ((char*)c2 < (char*)childTimer->capacityMinusPadding) {
            c2->name = "Stchildren";
            unsigned long long t2 = __rdtsc();
            c2->timeStamp = t2;
            childTimer->end = (char *)&c2->next;
        }
        hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(bodyA, bodyB, input, collector);
    }
    hkMonitorStream* exitTimer = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c3 = (hkMonitorStream__TimerCommand*)exitTimer->end;
    unsigned long long r = (unsigned long long)exitTimer;
    if ((char*)c3 < (char*)exitTimer->capacityMinusPadding) {
        c3->name = "lt";
        unsigned long long t3 = __rdtsc();
        c3->timeStamp = t3;
        exitTimer->end = (char *)&c3->next;
        r = t3;
    }
    return (void*)r;
}
