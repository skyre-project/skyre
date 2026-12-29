// name: NiPSysEmitter::ComputeEmitOffset  // src: GUESS (confidence: low) (transforms a vector via sub_140569130, then conditionally adds xform[6..8] when dot with dir is posi)
// sub_14056b0d0: call sub_140569130(a1, a2+1, a3); if dot(a2[6..8], a3[0..2]) > 0, a1[0..2] += a2[6..8]; returns a1.
extern "C" void GetSphereSupportPoint(float* result, float* sphere, float* direction);  // 140569130

extern "C" float* sub_14056b0d0(float* out /* src: GUESS (medium) */,
                                float* xform /* src: GUESS (medium) */,
                                float* dir /* src: GUESS (medium) */) {
    GetSphereSupportPoint(out, xform + 1, dir);
    float* result = out;  // returned unchanged
    if ((float)((float)((float)(xform[7] * dir[1]) + (float)(xform[6] * dir[0])) + (float)(xform[8] * dir[2])) > 0.0f) {
        out[0] = xform[6] + out[0];
        out[1] = xform[7] + out[1];
        out[2] = xform[8] + out[2];
    }
    return result;
}
