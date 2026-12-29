// name: HashIntToUnitFloat  // src: GUESS (confidence: medium) (integer hash masked to 31 bits, scaled by 2^-31 into [0,1; no class context)
// sub_141167ca0: deterministic integer hash to normalized float in [0, 1)

extern "C" float sub_141167ca0(int seed /* src: GUESS (medium) */) {
    int v = (0x3039 - 0x3E39B193 * seed) & 0x7FFFFFFF;
    return (float)v * 4.656612873077392578125e-10f;
}
