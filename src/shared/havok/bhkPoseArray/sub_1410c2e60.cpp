// name: bhkPoseArray::ApplyPoseToBones  // src: GUESS (confidence: low) (loops numBones over 0x30-byte elements calling per-bone helper with ctx; virtual call accumulates a )
// sub_1410c2e60: call fn at obj+0x18 to accumulate count into obj+8, then run sub_141094d30 over the 0x30-byte element array at a1->data.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/bhkPoseArray.h"

extern "C" long long sub_141094d30(NiStream* a, void* b);

extern "C" long long sub_1410c2e60(bhkPoseArray* self /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (low) */) {
    NiBinaryStream* obj = ctx->oStr;  // src: GUESS (low) sub-object pointer at ctx+0x2A0
    int count = self->numBones;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low) element size passed to the callee
    long long result = (*(long long (**)(char*, int*, int, int*, int))(&obj->_writeFn))((char*)obj, &count, 4, &size, 1);  // src: GUESS (low) accumulated count returned by the virtual call
    *(int*)&obj->_absoluteCurrentPos += (int)result;
    unsigned i = 0;  // src: GUESS (low) loop index over numBones
    // element stride is 0x30; the base is read through the first slot of self
    for (i = 0; i < self->numBones; i++)
        result = sub_141094d30(ctx, *(char**)self + 0x30 * i);
    return result;
}
