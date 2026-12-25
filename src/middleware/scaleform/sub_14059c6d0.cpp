// name: stbi__resample_row_h_2  // src: GUESS (confidence: high) (the same steps as the function of stb_image: twice as many samples in a row, weights 3 and 1)
// Doubles the samples of a row of a JPEG component: each new sample is three parts its own old one and one part the nearest neighbour.
// The second row is not used. Returns the output.
extern "C" unsigned char* sub_14059c6d0(unsigned char* output, const unsigned char* input, const unsigned char* /*farInput*/, int width) {
    if (width == 1) {
        output[0] = input[0];
        output[1] = input[0];
        return output;
    }
    output[0] = input[0];
    output[1] = (unsigned char)((3 * input[0] + input[1] + 2) >> 2);
    int i = 1;
    for (; i < width - 1; ++i) {
        const int weighted = 3 * input[i] + 2;
        output[2 * i] = (unsigned char)((weighted + input[i - 1]) >> 2);
        output[2 * i + 1] = (unsigned char)((weighted + input[i + 1]) >> 2);
    }
    output[2 * i] = (unsigned char)((3 * input[width - 2] + input[width - 1] + 2) >> 2);
    output[2 * i + 1] = input[width - 1];
    return output;
}
