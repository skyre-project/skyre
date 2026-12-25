// name: VertexLessThan  // src: GUESS (confidence: medium) (compares two float[3] points x, then y, then z; writes an hkBool-style byte result)
// sub_1411197e0: orders two vertices lexicographically by x, then y, then z, writes whether the first one comes
// before the second into the result byte and returns the result pointer.

extern "C" unsigned char* sub_1411197e0(unsigned char* result /* src: GUESS (high) */,
                                        const float* first /* src: GUESS (high) */,
                                        const float* second /* src: GUESS (high) */) {
    const float firstX = first[0];
    const float secondX = second[0];
    bool before = false;
    // the compares follow retail's comiss / ucomiss: an unordered x counts as "before"; an unordered y counts as equal
    if (!(firstX >= secondX)) {
        before = true;
    } else if (firstX == secondX) {
        const float secondY = second[1];
        if (secondY > first[1])
            before = true;
        else if (!(secondY < first[1] || secondY > first[1]) && second[2] > first[2])
            before = true;
    }
    *result = before ? 1 : 0;
    return result;
}
