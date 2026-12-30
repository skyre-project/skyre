// name: hkaNURBS::ControlPoint::ceil  // src: GUESS (confidence: medium) (each component made whole upward)
// Rounds four floats at a1[0..3] (positive non-integers up, negative truncated), calls sub_140cb1e40, returns a2.
extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40

namespace {
__forceinline float rnd_adj(float f) {
    int t = f;
    if (t != (int)0x80000000) {
        float ft = t;
        if (ft != f) {
            unsigned bits = *(unsigned*)&f;
            int s = (bits >> 31) & 1u;
            t += s ^ 1;
            f = t;
        }
    }
    return f;
}
}

extern "C" char* sub_140cb2210(float* vecIn /* src: GUESS (medium) */, char* ctrlOut /* src: GUESS (medium) */) {
    float x3 = rnd_adj(vecIn[3]);
    float x2 = rnd_adj(vecIn[2]);
    float x1 = rnd_adj(vecIn[1]);
    float x0 = rnd_adj(vecIn[0]);
    hkaNURBS_ControlPoint_ctor(ctrlOut, x0, x1, x2, x3);
    return ctrlOut;
}
