// name: hkMath_Max2  // src: GUESS (confidence: high) (the larger of two floats (maxss))
// sub_140b86af0: max(a, b) (maxss semantics: returns b when unordered or equal).
extern "C" float sub_140b86af0(float a, float b) {
    return a > b ? a : b;
}
