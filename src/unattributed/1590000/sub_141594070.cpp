// name: BSParticleShaderMacros::GetVertexShaderID  // src: COMMUNITY (CrashLogger; the code agrees: maps technique to vertex shader index for shader pair lookup)
// sub_141594070: returns 0 for 1..3, otherwise the input.
extern "C" unsigned long long sub_141594070(unsigned int value /* src: GUESS (medium) */) {
    // Values 1..3 map to 0; unsigned subtraction folds the range check into one compare.
    if (value - 1 <= 2)
        return 0;
    return value;  // src: GUESS (low)
}
