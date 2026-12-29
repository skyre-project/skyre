// name: GetPrimitiveVertexCount  // src: GUESS (confidence: medium) (switch on primitive type maps primitive count to vertex count n+2, 2n+1, 4n)
// sub_140c2ab50: computes vertex/index count from primitive type and primitive count
extern "C" unsigned int sub_140c2ab50(int primMode /* src: GUESS (medium) */, int primCount /* src: GUESS (medium) */) {
    switch (primMode) {
    case 1:
        return primCount + 2;
    case 2:
        return 2 * primCount + 1;
    default:
        return 4 * primCount;
    }
}
