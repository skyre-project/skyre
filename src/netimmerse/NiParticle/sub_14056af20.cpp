// name: ComputeRelativeOffset  // src: GUESS (confidence: low) (transforms two vectors, one by xform and one by its negation, then subtracts them)
// sub_14056af20: out = (a2 transformed by a4) - (a3 transformed by negated a4); returns out.
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300
extern "C" void CombatUtilities_GetCapsuleSupportPoint(float* out, float* a, float* b);  // 1405691d0

extern "C" float* sub_14056af20(float* out /* src: GUESS (high) */, float* a /* src: GUESS (medium) */, float* b /* src: GUESS (medium) */, float* xform /* src: GUESS (medium) */) {
    float negXform[4];  // src: GUESS (high) negated copy of xform
    float aXformed[4];  // src: GUESS (high) a transformed by xform
    float bXformed[6];  // src: GUESS (medium) b transformed by negXform
    CombatUtilities_GetConeSupportPoint(aXformed, a, xform);
    negXform[0] = -xform[0];
    negXform[2] = -xform[2];
    negXform[1] = -xform[1];
    CombatUtilities_GetCapsuleSupportPoint(bXformed, b, negXform);
    out[0] = aXformed[0] - bXformed[0];
    float diffY = aXformed[1] - bXformed[1];  // src: GUESS (high) y component difference
    float diffZ = aXformed[2] - bXformed[2];  // src: GUESS (high) z component difference
    out[1] = diffY;
    out[2] = diffZ;
    return out;
}
