// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations  // src: FNV_XBOX_PDB (vtable slot 0x3 of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>, by order between named slots)
// Thunk: builds hkpSymmetricAgentFlipBodyCollector-vtbl object on stack {vt, flag=0, a5} and forwards to sub_140c7bfd0(a1,a3,a2,a4,&obj).
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141a19b18[];
extern "C" void hkpBvTreeAgent_getPenetrations(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c7bfd0

namespace {
struct FlipCollectorObj {
    void** vt;
    unsigned char flag;
    unsigned long long a5;
};
}

struct Opaque_140c7e900_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e900_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e900_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7e900_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c7e900(Opaque_140c7e900_a1* self, Opaque_140c7e900_a2* bodyA /* src: GUESS (medium) */, Opaque_140c7e900_a3* bodyB /* src: GUESS (medium) */, Opaque_140c7e900_a4* input /* src: GUESS (medium) */, unsigned long long collector /* src: GUESS (medium) */) {
    FlipCollectorObj obj;
    obj.flag = 0;
    obj.vt = (void**)hkpSymmetricAgentFlipBodyCollector_vftable;
    obj.a5 = collector;
    hkpBvTreeAgent_getPenetrations(self, bodyB, bodyA, input, (unsigned long long)&obj);
}
