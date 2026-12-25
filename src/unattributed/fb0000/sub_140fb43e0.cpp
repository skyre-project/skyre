// name: HalfVec3ToFloat3  // src: GUESS (confidence: medium) (three u16 components each passed to sub_140909100)
extern "C" float HalfToFloat(unsigned short v);  // 140909100
extern "C" void sub_140fb43e0(float* out /* src: GUESS (high) */, unsigned short* halves /* src: GUESS (high) */) {
    out[0] = HalfToFloat(halves[0]);
    out[1] = HalfToFloat(halves[1]);
    out[2] = HalfToFloat(halves[2]);
}
