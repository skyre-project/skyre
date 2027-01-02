// name: ProcessCallResultCode  // src: GUESS (confidence: low) (wraps one callee, stores its result byte at out[0], flags result==2 in out[3], zeroes out[0] when re)
// sub_140813030: calls sub_1411df5a0 on a2 fields, stores result byte at a1[0], a1[3]=(res==2), a1[0]=0 if res<4; returns a1.
#include "types/NavmeshPathPoint.h"

extern "C" unsigned char BSNavmesh_GetCoverData(void* p, unsigned short a, unsigned short b, void* c, void* d);  // 1411df5a0

extern "C" unsigned char* sub_140813030(unsigned char* out /* src: GUESS (medium) */, NavmeshPathPoint* in /* src: GUESS (low) */) {
    // Result code is stored in out[0]; out[1] and out[2] are passed to the callee as output buffers.
    unsigned char result = BSNavmesh_GetCoverData(in->navmesh, in->triangleIndex, (*(unsigned short*)&in->edgeIndex), out + 1, out + 2);  // src: GUESS (medium)
    *out = result;
    out[3] = result == 2;
    if (result < 4)
        *out = 0;
    return out;  // src: GUESS (low)
}
