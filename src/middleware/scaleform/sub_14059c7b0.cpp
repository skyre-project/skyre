// name: stbi__resample_row_hv_2  // src: GUESS (confidence: high) (the same steps as the function of stb_image: twice as many samples from two rows, weights 9, 3, 3 and 1)
// Doubles the samples of a JPEG component in both directions: makes one new row from the two nearest old ones. Returns the output.
extern "C" unsigned char* sub_14059c7b0(unsigned char* output, const unsigned char* nearRow, const unsigned char* farRow, int width) {
    int current = 3 * nearRow[0] + farRow[0];
    if (width == 1) {
        output[0] = output[1] = (unsigned char)((current + 2) >> 2);
        return output;
    }
    output[0] = (unsigned char)((current + 2) >> 2);
    for (int i = 1; i < width; ++i) {
        const int previous = current;
        current = 3 * nearRow[i] + farRow[i];
        output[2 * i - 1] = (unsigned char)((3 * previous + current + 8) >> 4);
        output[2 * i] = (unsigned char)((3 * current + previous + 8) >> 4);
    }
    output[2 * width - 1] = (unsigned char)((current + 2) >> 2);
    return output;
}
