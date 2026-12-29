// name: TESRegionNoiseFunction::GetValue  // src: COMMUNITY (CrashLogger; the code agrees: forwards x,y to the octave noise evaluation)
// sub_1402564e0: null-checks a float pair pointer, then forwards its x/y floats and a byte-flag to sub_140256520 (returns 0.0f on null).

// Opaque_1402564e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402564e0_ctx;
extern "C" float TESRegionNoiseFunction_GetValue(void* params, float x, float y, unsigned char b, char c);  // 140256520

// fwdwidth fix: retail forwards rcx untouched (no 32-bit op) into sub_140256520 (movzx eax,word [rcx+0xa]), which uses it as a 64-bit pointer -- widened from int.
extern "C" float sub_1402564e0(Opaque_1402564e0_ctx* ctx /* src: GUESS (low) */, float* pair /* src: GUESS (medium) */, int byteFlag /* src: GUESS (medium) */, char tag /* src: GUESS (low) */) {
    if (!pair)
        return 0.0f;
    return TESRegionNoiseFunction_GetValue(ctx, pair[0], pair[1], (unsigned char)byteFlag, tag);
}
