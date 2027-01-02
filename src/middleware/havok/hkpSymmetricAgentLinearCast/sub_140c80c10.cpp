// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::getClosestPoints  // src: FNV_XBOX_PDB (vtable slot 0x4 of hkpSymmetricAgentLinearCast<hkpMoppAgent>, by order between named slots)
// sub_140c80c10: builds a {vftable, float 0x7F7FFFEE, a5} record and forwards to sub_140c7c270 with args 1,3,2,4.
#include "global_names.h"  // global names
#include <windows.h>
#include "global_names.h"
extern "C" void hkpBvTreeAgent_getClosestPoints(void* a, void* b, void* c, void* d, unsigned long long e);  // 140c7c270
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c80c10_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c80c10_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c80c10(Opaque_140c80c10_a1* self, Opaque_140c80c10_a2* bodyA /* src: GUESS (medium) */, Opaque_140c80c10_a3* bodyB /* src: GUESS (medium) */, Opaque_140c80c10_a4* input /* src: GUESS (medium) */, unsigned long long collector /* src: GUESS (medium) */) {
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
