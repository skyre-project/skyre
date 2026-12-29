#include "global_names.h"
// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::getPenetrations  // src: FNV_XBOX_PDB (vtable slot 0x3 of hkpSymmetricAgentLinearCast<hkpMoppAgent>, by order between named slots)
// sub_140c80c60: builds a local {vftable, flag=0, a5} record and forwards args to sub_140c7bfd0.
extern "C" void hkpBvTreeAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c7bfd0
extern "C" char DAT_141a19b18[];

namespace {
struct FlipHolder {
    void* vt;
    char flag;
    unsigned long long data;
};
}

struct Opaque_140c80c60_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c60_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c60_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c80c60(Opaque_140c80c60_a1* self, Opaque_140c80c60_a2* bodyA /* src: GUESS (medium) */, Opaque_140c80c60_a3* bodyB /* src: GUESS (medium) */, Opaque_140c80c60_a4* input /* src: GUESS (medium) */, unsigned long long collector /* src: GUESS (medium) */) {
    FlipHolder h;
    h.flag = 0;
    h.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    h.data = collector;
    hkpBvTreeAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&h);
}
