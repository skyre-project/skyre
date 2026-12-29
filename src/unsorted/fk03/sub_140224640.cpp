// name: NodeInFrustum  // src: FO4_PDB (order: between 140224230 and 1402247e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 20, here 20)
// Forwards (char*)object + 0xE4 and camera to sub_140224660 if object is non-null, otherwise returns 0.
#include "types/NiAVObject.h"
#include "skd_ints.h"
struct NiCamera;

extern "C" char NiCamera_BoundInFrustum(void* self, NiCamera* a2);  // 140224660

extern "C" char sub_140224640(NiAVObject* object /* src: GUESS (medium) */, s64 camera /* src: GUESS (medium) */) {
    if (object)
        return NiCamera_BoundInFrustum(&object->worldBound, (NiCamera*)camera);
    return 0;
}
