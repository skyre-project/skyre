// name: GetPrimitiveVertexCount  // src: GUESS (confidence: medium) (switch on primitive type maps primitive count to vertex count n+2, 2n+1, 4n)
// sub_140c2ab50: computes vertex/index count from primitive type and primitive count
extern "C" unsigned int sub_140c2ab50(int a1, int a2) {
    switch (a1) {
    case 1:
        return a2 + 2;
    case 2:
        return 2 * a2 + 1;
    default:
        return 4 * a2;
    }
}
