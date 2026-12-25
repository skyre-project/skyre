// name: GetPrimitiveVertexCount  // src: GUESS (confidence: low) (switch maps mode 1 to count+2, mode 2 to 2*count+1, default to 3*count; looks like a strip/list size)
// Computes a triangle/strip vertex count or index from mode and count.
extern "C" unsigned int sub_140c29150(int a1, int a2) {
    switch (a1) {
    case 1:
        return a2 + 2;
    case 2:
        return 2 * a2 + 1;
    default:
        return 3 * a2;
    }
}
