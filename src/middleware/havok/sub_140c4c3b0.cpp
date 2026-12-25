// name: ScatterStaticFloats  // src: GUESS (confidence: medium) (spline-compressed track decode: puts each static 32-bit value at the slot its 16-bit index names)
// sub_140c4c3b0: for each of count entries, writes the 32-bit value values[i] to out[indices[i]]. Four entries per step
// while at least four are left, then one at a time.

extern "C" void sub_140c4c3b0(unsigned int* out /* src: GUESS (high) */, const unsigned short* indices /* src: GUESS (high) */,
                              const unsigned int* values /* src: GUESS (high) */, int count /* src: GUESS (high) */) {
    const long long n = count;
    long long i = 0;
    if (n >= 4) {
        const long long steps = ((unsigned long long)(n - 4) >> 2) + 1;
        for (long long s = 0; s < steps; ++s, i += 4) {
            out[indices[i]] = values[i];
            out[indices[i + 1]] = values[i + 1];
            out[indices[i + 2]] = values[i + 2];
            out[indices[i + 3]] = values[i + 3];
        }
    }
    for (; i < n; ++i)
        out[indices[i]] = values[i];
}
