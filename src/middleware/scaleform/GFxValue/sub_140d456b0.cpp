// name: GFxPlaceObject3::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObject3Loader calls it)
#include "types/GFxStream.h"

extern "C" int GFxStream_GetTagEndPosition(void* p);  // 140d78120

extern "C" long long sub_140d456b0(GFxStream* p) {
    int ebx = p->FilePos - p->DataSize + p->Pos;
    return (long long)(GFxStream_GetTagEndPosition(p) - ebx);
}
