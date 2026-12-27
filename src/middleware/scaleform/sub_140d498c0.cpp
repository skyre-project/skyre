// name: GFxMovieRoot::GetVisibleFrameRect  // src: SCALEFORM_SDK (slot 31 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d498c0 -- the four floats at +0xc8 divided by 20 (twips -> pixels) into out; returns out.
// retail runs it before the main menu. From the bytes.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float* sub_140d498c0(const char* self, float* out) {
    const float* s = (const float*)(self + 0xc8);
    float a = s[0] / 20.0f, b = s[1] / 20.0f, c = s[2] / 20.0f, d = s[3] / 20.0f;
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
    return out;
}
