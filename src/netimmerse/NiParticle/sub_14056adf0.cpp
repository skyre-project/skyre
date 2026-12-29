// name: NiParticleSystem::ComputeEmitterLocalOffset  // src: GUESS (confidence: low) (subtracts a transformed offset from posA-vecB difference; sign-selected branch on xform dot product)
// sub_14056adf0: out = (posA - vecB) - offset, where offset comes from CapsuleSupportPoint (sub_140569300) and is selected by a sign test.
extern "C" void CombatUtilities_GetConeSupportPoint(float* out, float* a, float* b);  // 140569300

extern "C" float* sub_14056adf0(float* out /* src: GUESS (medium) */, float* posA /* src: GUESS (low) */, float* xform /* src: GUESS (low) */, float* vecB /* src: GUESS (low) */) {
    float diffA[4];  // src: GUESS (medium) difference of posA and vecB
    float negVec[4];  // src: GUESS (medium) negated vecB
    float offsetB[4];  // src: GUESS (medium) result of sub_140569300 on xform+1 and negVec
    CombatUtilities_GetConeSupportPoint(diffA, posA, vecB);
    float z = vecB[2];  // src: GUESS (medium)
    float negY = -vecB[1];  // src: GUESS (medium)
    negVec[0] = -vecB[0];
    float negX = negVec[0];  // src: GUESS (medium)
    float negZ = -z;  // src: GUESS (medium)
    negVec[1] = negY;
    negVec[2] = negZ;
    CombatUtilities_GetConeSupportPoint(offsetB, xform + 1, negVec);
    float offX = offsetB[0];  // src: GUESS (medium)
    float offY = offsetB[1];  // src: GUESS (medium)
    float offZ;  // src: GUESS (medium)
    // pick the offset branch from the sign of the transform's dot product
    if ((float)((float)((float)(xform[0xC] * negY) + (float)(xform[0xB] * negX)) + (float)(xform[0xD] * negZ)) <= 0.0f) {
        offZ = offsetB[2];
    } else {
        offY = offsetB[1] + xform[0xC];
        offZ = offsetB[2] + xform[0xD];
        offX = offsetB[0] + xform[0xB];
    }
    float resX = diffA[0] - offX;  // src: GUESS (medium)
    float resY = diffA[1] - offY;  // src: GUESS (medium)
    out[0] = resX;
    float resZ = diffA[2] - offZ;  // src: GUESS (medium)
    out[1] = resY;
    out[2] = resZ;
    return out;
}
