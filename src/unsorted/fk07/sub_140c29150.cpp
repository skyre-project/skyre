// name: GetPrimitiveVertexCount  // src: GUESS (confidence: low) (switch maps mode 1 to count+2, mode 2 to 2*count+1, default to 3*count; looks like a strip/list size)
// Computes a triangle/strip vertex count or index from mode and count.
extern "C" unsigned int sub_140c29150(int primMode /* src: GUESS (medium) */, int primCount /* src: GUESS (medium) */) {
    switch (primMode) {
    case 1:
        return primCount + 2;
    case 2:
        return 2 * primCount + 1;
    default:
        return 3 * primCount;
    }
}
