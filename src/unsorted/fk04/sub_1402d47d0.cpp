// name: CompareDistanceToRadius  // src: GUESS (confidence: medium) (squared 3D distance of two float[3] points compared to radius squared, returning -1/0/1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402d47d0: compares squared 3D distance between two points against a radius
extern "C" int sub_1402d47d0(const float* first /* src: GUESS (medium) */, const float* second /* src: GUESS (medium) */, float range /* src: GUESS (medium) */) {
    float dx = first[0] - second[0];
    float dy = first[1] - second[1];
    float dz = first[2] - second[2];
    float radiusSquared = range * range;
    float distanceSquared = (dy * dy + dx * dx) + dz * dz;
    if (distanceSquared < radiusSquared)
        return -1;
    return distanceSquared > radiusSquared;
}
