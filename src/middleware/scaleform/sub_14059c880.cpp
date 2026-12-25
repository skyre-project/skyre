// name: stbi__resample_row_generic  // src: GUESS (confidence: high) (the same steps as the function of stb_image: the fallback resampler that repeats each sample hs times)
// sub_14059c880: Widens a row of a JPEG component by repeating every sample `horizontalScale` times; used when no special resampler fits.
// The second row is not used. Returns the output.
extern "C" unsigned char* sub_14059c880(unsigned char* output /* src: GUESS (high) */, const unsigned char* input /* src: GUESS (high) */,
                                        const unsigned char* /*farInput*/, int width /* src: GUESS (high) */, int horizontalScale /* src: GUESS (high) */) {
    unsigned char* out = output;
    for (int i = 0; i < width; ++i) {
        for (long long j = 0; j < horizontalScale; ++j)
            out[j] = input[i];
        out += horizontalScale;
    }
    return output;
}
