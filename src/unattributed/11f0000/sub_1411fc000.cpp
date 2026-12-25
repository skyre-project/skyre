// name: SegmentPointWithinRadius  // src: GUESS (confidence: medium) (projects point onto segment, clamps to endpoints, compares squared distance against radius squared)
// Closest point on segment a1-a2 to point a3; returns true if squared distance < radius^2 (a4).
extern "C" bool sub_1411fc000(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    float closestX = segStart[0];  // src: GUESS (medium)
    float closestY = segStart[1];  // src: GUESS (medium)
    float closestZ = segStart[2];  // src: GUESS (medium)
    float dirX = segEnd[0] - segStart[0];  // src: GUESS (medium)
    float dirY = segEnd[1] - closestY;  // src: GUESS (medium)
    float dirZ = segEnd[2] - closestZ;  // src: GUESS (medium)
    float dot = ((point[1] - closestY) * dirY + (point[0] - segStart[0]) * dirX) + (point[2] - closestZ) * dirZ;  // src: GUESS (medium)
    if (dot > 0.0f) {
        // Projection falls inside the segment; otherwise the endpoint stays closest.
        float lenSq = (dirY * dirY + dirX * dirX) + dirZ * dirZ;  // src: GUESS (medium)
        if (lenSq > dot) {
            float t = dot / lenSq;  // src: GUESS (medium)
            closestX = t * dirX + closestX;
            closestY = t * dirY + closestY;
            closestZ = t * dirZ + closestZ;
        } else {
            closestX = segEnd[0];
            closestY = segEnd[1];
            closestZ = segEnd[2];
        }
    }
    float dy = point[1] - closestY;  // src: GUESS (medium)
    float dx = point[0] - closestX;  // src: GUESS (medium)
    float dz = point[2] - closestZ;  // src: GUESS (medium)
    return (radius * radius) > ((dy * dy + dx * dx) + dz * dz);
}
