// name: CombatMathUtilities::CalculateSupport  // src: GUESS (confidence: medium) (Minkowski support point of a swept cone against a capsule; LE map has CalculateSupport for this pair)
extern "C" float* sub_14056a0b0(float* out /* src: GUESS (high) */, float* xform /* src: GUESS (low) */, float* matrix /* src: GUESS (low) */, float* dir /* src: GUESS (low) */);
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300
extern "C" void CombatUtilities_GetCapsuleSupportPoint(float* out, float* a, float* b);  // 1405691d0

extern "C" float* sub_14056a0b0(float* out /* src: GUESS (high) */, float* xform /* src: GUESS (low) */, float* matrix /* src: GUESS (low) */, float* dir /* src: GUESS (low) */) {
    float tmp[3];  // src: GUESS (medium) scratch vector, reused for the negated direction
    float rotated[8];  // src: GUESS (low) output of the matrix transform (only [0..2] used)
    float posX, posY, posZ;  // src: GUESS (medium) working position components
    CombatUtilities_GetConeSupportPoint(tmp, xform + 1, dir);
    float vy = xform[0xC];  // src: GUESS (low) vector at xform+0xB..0xD
    float vx = xform[0xB];  // src: GUESS (low) vector component x
    float dirZ = dir[2];  // src: GUESS (medium) direction z
    posX = tmp[0];
    // Test whether the direction points against the offset vector.
    if ((float)((float)((float)(dir[0] * vx) + (float)(dir[1] * vy)) + (float)(dirZ * xform[0xD])) <= 0.0f) {
        posZ = tmp[2];
        posY = tmp[1];
    } else {
        posX = tmp[0] + vx;
        posY = tmp[1] + vy;
        posZ = tmp[2] + xform[0xD];
    }
    float negDirY = -dir[1];  // src: GUESS (low) negated direction for inverse transform
    tmp[0] = -dir[0];
    tmp[1] = negDirY;
    tmp[2] = -dirZ;
    CombatUtilities_GetCapsuleSupportPoint(rotated, matrix, tmp);
    float deltaY = posY - rotated[1];  // src: GUESS (low) position minus rotated offset
    float deltaZ = posZ - rotated[2];  // src: GUESS (low) position minus rotated offset
    out[0] = posX - rotated[0];
    out[1] = deltaY;
    out[2] = deltaZ;
    return out;
}
