// name: FixedPoint24_8ToFloat  // src: GUESS (confidence: medium) (comment: 24.8 fixed point -> float)
// sub_1400034f0 -- 24.8 fixed point -> float: the int at *a1 shifted right 8 (arithmetic) times 2^-23
// (retail reads the 0x34000000 float at 0x141829400 = FLT_EPSILON). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv), so the lifted-middleware
// variant had a residual trap stub returning 0.
extern "C" float sub_1400034f0(const int* fixed /* src: GUESS (high) */) {
    // Arithmetic shift keeps the sign of the 24.8 value; 2^-23 scales the result.
    return (float)(*fixed >> 8) * 1.1920928955078125e-07f;
}
