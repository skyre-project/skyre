// name: ComputeParticleSpanVector  // src: GUESS (confidence: low) (subtracts two transform results, the second using negated dir; purpose in NiParticle is a guess)
// Computes out = sub_140569300(posA, dir) - sub_140569300(posB, -dir) component-wise, returns out.
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300

extern "C" float* sub_14056ac10(float* out /* src: GUESS (medium) */,
                                float* posA /* src: GUESS (low) */,
                                float* posB /* src: GUESS (low) */,
                                float* dir /* src: GUESS (medium) */) {
    float negDir[4];  // src: GUESS (medium) negated copy of dir
    float sumA[4];  // src: GUESS (medium) first transform result
    float sumB[4];  // src: GUESS (medium) second transform result
    CombatUtilities_GetConeSupportPoint(sumA, posA, dir);
    negDir[0] = -dir[0];
    negDir[1] = -dir[1];
    negDir[2] = -dir[2];
    CombatUtilities_GetConeSupportPoint(sumB, posB, negDir);
    out[0] = sumA[0] - sumB[0];
    out[1] = sumA[1] - sumB[1];
    out[2] = sumA[2] - sumB[2];
    return out;
}
