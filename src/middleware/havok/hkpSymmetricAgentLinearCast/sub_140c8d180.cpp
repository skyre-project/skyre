#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpConvexListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getPenetrations (src: FNV_XBOX_PDB))
// sub_140c8d180: builds a local hkpSymmetricAgentFlipBodyCollector on the stack and forwards to sub_140c8c610.
extern "C" void hkpConvexListAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c8c610
extern "C" char DAT_141a19b18[];

struct Opaque_140c8d180_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d180_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d180_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8d180_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c8d180(Opaque_140c8d180_a1* self, Opaque_140c8d180_a2* bodyA, Opaque_140c8d180_a3* bodyB, Opaque_140c8d180_a4* input, unsigned long long collector) {
    struct Collector {
        void* vt;
        unsigned char flag;
        unsigned long long val;
    };
    Collector c;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    c.val = collector;
    hkpConvexListAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)(&c));
}
