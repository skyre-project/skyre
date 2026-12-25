// name: FloatEqualsByPtr  // src: GUESS (confidence: medium) (dereferences two float pointers and returns their equality; no class context)
// Compares two floats by pointer for equality.
extern "C" bool sub_140f602b0(const float* a1, const float* a2) {
    if (*a2 == *a1)
        return true;
    return false;
}
