// name: HaltonSequence  // src: GUESS (confidence: high) (the radical inverse of an index in a base: the digits mirrored behind the point; ShadowSampleSet uses it for its sample positions)
// sub_14101e400: float accumulator loop over fmodf with per-step 1/a1 scaling; returns float sum.
extern "C" float crt_fmodf(float, float);  // 1415a988e

extern "C" float sub_14101e400(float modulus /* src: GUESS (low) */, float start /* src: GUESS (medium) */) {
    float remaining = start;  // src: GUESS (medium)
    float total = 0.0f;  // src: GUESS (medium)
    float invStep = 1.0f / modulus;  // src: GUESS (low)
    float weight = invStep;  // src: GUESS (low)
    if (start <= 0.0f)
        return 0.0f;
    do {
        float scaled = invStep * remaining;  // src: GUESS (low)
        total = total + crt_fmodf(remaining, modulus) * weight;  // src: GUESS (low)
        remaining = scaled;
        int truncated = scaled;  // src: GUESS (low)
        // Truncate toward zero, then step down for negative non-integers (floor-like).
        if (truncated != (int)0x80000000 && (float)truncated != scaled) {
            unsigned int signBit = *(unsigned int*)&scaled >> 31;  // src: GUESS (low)
            remaining = truncated - (int)signBit;
        }
        weight = weight * invStep;
    } while (remaining > 0.0f);
    return total;  // src: GUESS (low)
}
