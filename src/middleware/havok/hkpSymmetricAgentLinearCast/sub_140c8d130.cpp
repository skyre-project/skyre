#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names
#include "global_names.h"
extern "C" void* hkpConvexListAgent_getClosestPoints(void* a1, void* a2, void* a3, void* a4, void* a5);  // 140c8c420
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c8d130_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8d130(Opaque_140c8d130_a1* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, void* collector) {
    struct Rec {
        void* vt;
        float f;
        unsigned pad;
        void* p;
    };
    Rec v;
    v.vt = hkpSymmetricAgentFlipCollector_vftable;
    v.f = kFloat_3p40282e38;
    v.p = collector;
    return hkpConvexListAgent_getClosestPoints(self, bodyB, bodyA, input, &v);
}
