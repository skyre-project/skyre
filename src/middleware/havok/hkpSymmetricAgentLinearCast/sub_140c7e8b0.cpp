// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getClosestPoints  // src: FNV_XBOX_PDB (vtable slot 0x4 of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>, by order between named slots)
// Builds a local vtable-tagged block {vtbl, float, a5} and forwards to sub_140c7c270 with args reordered (a1,a3,a2,a4).
#include "global_names.h"  // global names
extern "C" void hkpBvTreeAgent_getClosestPoints(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c7c270
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c7e8b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e8b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e8b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e8b0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c7e8b0(Opaque_140c7e8b0_a1* self, Opaque_140c7e8b0_a2* bodyA /* src: GUESS (medium) */, Opaque_140c7e8b0_a3* bodyB /* src: GUESS (medium) */, Opaque_140c7e8b0_a4* input /* src: GUESS (medium) */, unsigned long long collector /* src: GUESS (medium) */) {
    struct Blk {
        void* vt;
        float f;
        unsigned pad;
        unsigned long long v;
    };
    Blk b;
    b.vt = hkpSymmetricAgentFlipCollector_vftable;
    b.v = collector;
    b.f = kFloat_3p40282e38;
    hkpBvTreeAgent_getClosestPoints(self, bodyB, bodyA, input, (unsigned long long)&b);
}
