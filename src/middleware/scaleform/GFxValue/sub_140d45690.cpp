// name: GFxPlaceObject2::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObject2Loader calls it)
// sub_140d45690: returns (int)(sub_140d78120(a1) - (a1[0x13] + a1[0x15] - a1[0x14])), sign-extended.
extern "C" int GFxStream_GetTagEndPosition(void* self);  // 140d78120

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d45690(int* stream /* src: GUESS (medium) */) {
    int tagAdjust = stream[0x13] + stream[0x15] - stream[0x14];
    return (long long)(int)(GFxStream_GetTagEndPosition(stream) - tagAdjust);
}
