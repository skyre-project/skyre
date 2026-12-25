// name: CopyReferencePose  // src: GUESS (confidence: medium) (copies the reference transforms and float slots into the output pose; callers pass a skeleton's reference pose and reference floats)
// sub_140bf0740: copies numTransforms transforms (three 16-byte rows each: translation, rotation, scale) from refPose to
// pose, then the float slots from refFloats to floats, rounded up to whole groups of four floats.

namespace {
// one 16-byte row, copied as four 32-bit words; src: SHAPE
struct Struct_140bf0740_row {
    unsigned int words[4];  // 00
};
static_assert(sizeof(Struct_140bf0740_row) == 0x10, "Struct_140bf0740_row layout");

__forceinline void CopyRows(Struct_140bf0740_row* to, const Struct_140bf0740_row* from, int rows) {
    for (int i = 0; i < rows; ++i) {
        const unsigned int w0 = from[i].words[0];
        const unsigned int w1 = from[i].words[1];
        const unsigned int w2 = from[i].words[2];
        const unsigned int w3 = from[i].words[3];
        to[i].words[0] = w0;
        to[i].words[1] = w1;
        to[i].words[2] = w2;
        to[i].words[3] = w3;
    }
}
}  // namespace

extern "C" void sub_140bf0740(void* pose /* src: GUESS (high) */, void* floats /* src: GUESS (high) */,
                              const void* refPose /* src: GUESS (high) */, int numTransforms /* src: GUESS (high) */,
                              const void* refFloats /* src: GUESS (high) */, int numFloats /* src: GUESS (high) */) {
    // a transform is three rows
    CopyRows((Struct_140bf0740_row*)pose, (const Struct_140bf0740_row*)refPose, numTransforms * 3);

    // floats go in groups of four (unsigned divide of numFloats + 3, as retail does)
    const int groups = (int)((unsigned int)(numFloats + 3) >> 2);
    CopyRows((Struct_140bf0740_row*)floats, (const Struct_140bf0740_row*)refFloats, groups);
}
