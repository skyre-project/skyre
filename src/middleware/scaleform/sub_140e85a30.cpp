// name: GRasterizer::MoveTo  // src: GUESS (confidence: medium) (sets the start and present point in 1/256 pixel)
// sub_140e85a30: scales two floats by 256.0f and stores truncated ints at +0x90/+0x98 and +0x94/+0x9C

extern "C" void sub_140e85a30(int* a1, float a2, float a3) {
    float x = a2 * 256.0f;
    float y = a3 * 256.0f;
    int ix = (int)x;
    a1[0x26] = ix;
    a1[0x24] = ix;
    int iy = (int)y;
    a1[0x27] = iy;
    a1[0x25] = iy;
}
