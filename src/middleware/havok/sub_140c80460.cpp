// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
#include "types/hkpCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpBvTreeAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c7c290

extern "C" void* sub_140c80460(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    struct Rec {
        void* vt;
        float f;
        void* p;
    };
    Rec s;
    s.p = collector;
    s.vt = hkpSymmetricAgentFlipCollector_vftable;
    s.f = kFloat_3p40282e38;
    return hkpBvTreeAgent_staticGetClosestPoints(bodyB, bodyA, input, &s);
}
