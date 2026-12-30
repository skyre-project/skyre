// name: SaveFourFloats  // src: GUESS (confidence: medium) (Calls a2->vfunc[1](a2, a1[i]) for i = 0..3 and returns the last call's result)
// Calls a2->vfunc[1](a2, a1[i]) for i = 0..3 and returns the last call's result.
#include "types/PathingStreamSaveGame.h"
typedef __int64 (*VFn)(void*, float);
extern "C" __int64 sub_141251df0(float* sampleFloats /* src: GUESS (medium) */, PathingStreamSaveGame* pathingStreamSaveGame) {
    float* self = sampleFloats;
    PathingStreamSaveGame* obj = pathingStreamSaveGame;
    (*(VFn*)((*(char**)obj) + 0x8))(obj, self[0]);
    (*(VFn*)((*(char**)obj) + 0x8))(obj, self[1]);
    (*(VFn*)((*(char**)obj) + 0x8))(obj, self[2]);
    return (*(VFn*)((*(char**)obj) + 0x8))(obj, self[3]);
}
