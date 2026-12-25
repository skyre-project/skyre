// name: FillRunsFromColumns  // src: GUESS (confidence: medium) (sub_1415da0b0 is a Hex-Rays-free leaf that expands one source byte per row into a run of output bytes; no RTTI or symbol name)
// sub_1415da0b0: for each of `rows` source bytes, writes that byte `run` times into the output, then advances the output by `run`
// so rows of length `run` are laid out one after another. The third argument is never read. Returns the original output pointer.

extern "C" unsigned char* sub_1415da0b0(
    unsigned char* out /* src: GUESS (high) */,
    unsigned char* source /* src: GUESS (high) */,
    unsigned char* unusedFar /* src: GUESS (high) (passed by the caller, never read) */,
    int rows /* src: GUESS (high) (number of source bytes, the 4th argument) */,
    int run /* src: GUESS (high) (bytes written per source byte, the 5th argument) */) {
    (void)unusedFar;
    unsigned char* const result = out;
    if (rows > 0) {
        unsigned long long remaining = (unsigned int)rows;
        do {
            if (run > 0) {
                for (long long i = 0; i < run; ++i) {
                    // re-read the source byte for every write, as the retail loop does
                    out[i] = *(volatile unsigned char*)source;
                }
            }
            out += run;
            ++source;
            --remaining;
        } while (remaining != 0);
    }
    return result;
}
