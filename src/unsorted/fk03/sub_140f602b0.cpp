// name: FloatEqualsByPtr  // src: GUESS (confidence: medium) (dereferences two float pointers and returns their equality; no class context)
// Compares two floats by pointer for equality.
extern "C" bool sub_140f602b0(const float* left /* src: GUESS (medium) */, const float* right /* src: GUESS (medium) */) {
    if (*right == *left)
        return true;
    return false;
}
