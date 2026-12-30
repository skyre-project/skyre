// name: hkpSymmetricAgent<hkpBvTreeAgent>::staticGetPenetrations  // src: GUESS (confidence: medium) (calls hkpBvTreeAgent's function with the bodies swapped and a flipping collector)
// sub_140c7eb90: builds a local {vtbl, flag=0, a4} and forwards to sub_140c7bff0 with a2,a1,a3 swapped in rcx/rdx.
#include <windows.h>
#include "global_names.h"

extern "C" void* hkpBvTreeAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c7bff0
extern "C" char DAT_141a19b18[];

struct Opaque_140c7eb90_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7eb90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7eb90_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7eb90(Opaque_140c7eb90_a1* bodyB /* src: GUESS (low) */, Opaque_140c7eb90_a2* bodyA, Opaque_140c7eb90_a3* input, void* collector /* src: GUESS (low) */) {
    struct Local {
        void* vt;
        unsigned char flag;
        void* p;
    } l;
    l.p = collector;
    l.flag = 0;
    l.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpBvTreeAgent_staticGetPenetrations(bodyA, bodyB, input, &l);
}
