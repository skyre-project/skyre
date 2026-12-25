// name: GetSignedIntBitCount  // src: GUESS (confidence: medium) (counts bits by right-shifting; zero returns 0; optional sign bit added for positives, always one for)
// Signed integer bit-length calculation
extern "C" int sub_141044bc0(int val, bool includeSign) {
    if (val == 0)
        return 0;

    int bits = 0;
    if (val > 0) {
        while (val != 0) {
            ++bits;
            val >>= 1;
        }
        return bits + (unsigned char)includeSign;
    } else {
        while (val < -1) {
            ++bits;
            val >>= 1;
        }
        return bits + 1;
    }
}
