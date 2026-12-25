// name: CompareDistanceToRadius  // src: GUESS (confidence: medium) (squared 3D distance of two float[3] points compared to radius squared, returning -1/0/1)
// sub_1402d47d0: compares squared 3D distance between two points against a radius
extern "C" int sub_1402d47d0(const float* a1, const float* a2, float a3) {
    float dx = a1[0] - a2[0];
    float dy = a1[1] - a2[1];
    float dz = a1[2] - a2[2];
    float r2 = a3 * a3;
    float d2 = (dy * dy + dx * dx) + dz * dz;
    if (d2 < r2)
        return -1;
    return d2 > r2;
}
