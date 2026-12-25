// name: stbi__resample_row_v_2  // src: GUESS (confidence: high) (the same steps as the function of stb_image: the resampler of a component sampled half as often vertically)
// sub_14059c480: Makes a row of a JPEG component between two rows of samples: 3/4 of the nearer row and 1/4 of the farther one,
// rounded. Returns the output. (Retail's loop is vectorized by the compiler for 16 samples at a time; the result is the same.)
extern "C" unsigned char* sub_14059c480(unsigned char* output /* src: GUESS (high) */, const unsigned char* nearRow /* src: GUESS (high) */,
                                        const unsigned char* farRow /* src: GUESS (high) */, int width /* src: GUESS (high) */,
                                        int /*horizontalScale*/) {
    for (int i = 0; i < width; ++i)
        output[i] = (unsigned char)((3 * nearRow[i] + farRow[i] + 2) >> 2);
    return output;
}
