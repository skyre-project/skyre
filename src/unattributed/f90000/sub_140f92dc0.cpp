// name: NiStepFloatKey::Interpolate  // src: GUESS (confidence: medium) (step-key lookup returns the second key's value when t >= 1, else the first's; comment names NiStepFl)
// sub_140f92dc0: NiStepFloatKey interpolate (key table DAT_14331e040[float * 6 + STEP]): the value of the first
// key below t = 1, else of the second. Retail: xmm0 = t, rdx = key0, r8 = key1, r9 = out.
extern "C" void sub_140f92dc0(float t, const float* leftKey /* src: GUESS (medium) */, const float* rightKey /* src: GUESS (medium) */, float* out) {
    if (t >= 1.0f) {
        out[0] = rightKey[1];
        return;
    }
    out[0] = leftKey[1];
}
