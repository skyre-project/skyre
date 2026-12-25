// name: GFxPlaceObject3::ComputeDataSize  // src: GUESS (confidence: low) (the bytes left in the tag: its end less the stream's position; GFx_PlaceObject3Loader calls it)

namespace {
// Struct_140d456b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d456b0_p {
    unsigned char _pad_0[0x4C];
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
};
static_assert(sizeof(Struct_140d456b0_p) == 0x58, "Struct_140d456b0_p layout");
}
extern "C" int GFxStream_GetTagEndPosition(void* p);  // 140d78120

extern "C" long long sub_140d456b0(Struct_140d456b0_p* p) {
    int ebx = p->unk54 - p->unk50 + p->unk4C;
    return (long long)(GFxStream_GetTagEndPosition(p) - ebx);
}
