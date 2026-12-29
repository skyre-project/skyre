// name: HashSeedToUnitFloat  // src: GUESS (confidence: medium) (LCG on int seed, masks to 31 bits, scales by 1/2^31 into [0,1)
// Normalizes a linear congruential hash of an integer seed to a [0, 1) float.
extern "C" float sub_140cc65e0(int seed /* src: GUESS (medium) */) {
    int v = (12345 - 0x3E39B193 * seed) & 0x7FFFFFFF;
    return (float)v * 4.656612873077392578125e-10f;
}
