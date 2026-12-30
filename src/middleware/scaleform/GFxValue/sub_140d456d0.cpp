// name: GFxPlaceObject::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObjectLoader calls it)
// sub_140d456d0: returns (int)(sub_140d78120(p) - (p[0x54] - p[0x50] + p[0x4c])), sign-extended

namespace {
// Struct_140d456d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d456d0_a1 {
    unsigned char _pad_0[0x4C];
    int bufferPosition;                          // 4C  src: GUESS (low)
    int dataSize;                          // 50  src: GUESS (low)
    int filePosition;                          // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140d456d0_a1) == 0x58, "Struct_140d456d0_a1 layout");
}
extern "C" int GFxStream_GetTagEndPosition(void* p);  // 140d78120

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d456d0(Struct_140d456d0_a1* stream /* src: GUESS (medium) */) {
    int tagAdjust = stream->filePosition - stream->dataSize + stream->bufferPosition;
    return (long long)(GFxStream_GetTagEndPosition(stream) - tagAdjust);
}
