// name: CombineResistancePercents  // src: GUESS (confidence: medium) (returns 1-p11-p2 from two percentages; sole caller is Actor::CheckResistance)
// sub_140421e80: combines two percentage reductions into a remaining multiplier
extern "C" float sub_140421e80(float resistA /* src: GUESS (medium) */, float resistB /* src: GUESS (medium) */) {
    if (resistA < 100.0f && resistB < 100.0f) {
        float p1 = resistA * 0.01f;
        float p2 = resistB * 0.01f;
        return 1.0f - ((1.0f - p1) * p2 + p1);
    }
    return 0.0f;
}
