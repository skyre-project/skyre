// name: BSRandom_SeedState  // src: GUESS (confidence: medium) (xorshift32 fills 8 state words from seed, then writes fixed constants 0x587C4 and 7 to state[8..9])
// sub_140e56f10 -- seed a xorshift32 random state: s[0..7] = successive xorshift32 (13, 17, 5) values of `seed`,
// then s[8] = 0x587C4, s[9] = 7. Unrolled like retail; returns the last value's `<< 5` term (as retail leaves rax).
#define XS_STEP(I) \
    do { \
        tmp = value ^ (value << 13); \
        tmp ^= tmp >> 17; \
        value = tmp ^ (tmp << 5); \
        state[I] = value; \
    } while (0)

extern "C" unsigned long long sub_140e56f10(unsigned* state /* src: GUESS (medium) */, int seed /* src: GUESS (medium) */) {
    unsigned value = (unsigned)seed, tmp;  // src: GUESS (medium) xorshift working value / temp
    XS_STEP(0);
    XS_STEP(1);
    XS_STEP(2);
    XS_STEP(3);
    XS_STEP(4);
    XS_STEP(5);
    XS_STEP(6);
    XS_STEP(7);
    state[8] = 0x587C4;
    state[9] = 7;
    return (unsigned)(tmp << 5);
}
