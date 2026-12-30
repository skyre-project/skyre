// name: GFxPlaceObject3::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObject3Loader calls it)

namespace {
// Struct_140d456b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d456b0_p {
    unsigned char _pad_0[0x4C];
    int bufferPosition;                          // 4C  src: GUESS (low)
    int dataSize;                          // 50  src: GUESS (low)
    int filePosition;                          // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140d456b0_p) == 0x58, "Struct_140d456b0_p layout");
}
extern "C" int GFxStream_GetTagEndPosition(void* p);  // 140d78120

extern "C" long long sub_140d456b0(Struct_140d456b0_p* p) {
    int ebx = p->filePosition - p->dataSize + p->bufferPosition;
    return (long long)(GFxStream_GetTagEndPosition(p) - ebx);
}
