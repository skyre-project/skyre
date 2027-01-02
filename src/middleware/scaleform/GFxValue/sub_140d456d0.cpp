// name: GFxPlaceObject::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObjectLoader calls it)
// sub_140d456d0: returns (int)(sub_140d78120(p) - (p[0x54] - p[0x50] + p[0x4c])), sign-extended
#include "types/GFxStream.h"

extern "C" int GFxStream_GetTagEndPosition(void* p);  // 140d78120

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d456d0(GFxStream* stream /* src: GUESS (medium) */) {
    int tagAdjust = stream->FilePos - stream->DataSize + stream->Pos;
    return (long long)(GFxStream_GetTagEndPosition(stream) - tagAdjust);
}
