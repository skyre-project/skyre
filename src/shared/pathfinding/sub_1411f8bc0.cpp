// name: BSNavmeshMath::IsPointLeft  // src: FO4_PDB (BSNavmeshMath::IsPointLeft, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 0.54; callees same 0, other 0)
// sub_1411f8bc0: 2D triangle orientation test ((a3.y - a1.y)*(a2.x - a1.x) + (a1.y - a2.y)*(a3.x - a1.x) > 0)
extern "C" bool sub_1411f8bc0(const float* origin /* src: GUESS (medium) */, const float* pointB /* src: GUESS (medium) */, const float* pointC /* src: GUESS (medium) */) {
    float originY = origin[1];  // src: GUESS (high) cached y of the origin point
    return (pointC[1] - originY) * (pointB[0] - origin[0]) + (originY - pointB[1]) * (pointC[0] - origin[0]) > 0.0f;
}
