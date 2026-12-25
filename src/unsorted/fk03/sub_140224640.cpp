// name: NodeInFrustum  // src: FO4_PDB (order: between 140224230 and 1402247e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 20, here 20)
// Forwards (char*)a1 + 0xE4 and a2 to sub_140224660 if a1 is non-null, otherwise returns 0.
#include "types/NiAVObject.h"
#include "skd_ints.h"
struct NiCamera;

extern "C" char NiCamera_BoundInFrustum(void* a1, NiCamera* a2);  // 140224660

extern "C" char sub_140224640(NiAVObject* a1, s64 a2) {
    if (a1)
        return NiCamera_BoundInFrustum(&a1->worldBound, (NiCamera*)a2);
    return 0;
}
