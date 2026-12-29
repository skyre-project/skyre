// name: CombineResistancePercents  // src: GUESS (confidence: medium) (returns 1-p11-secondFraction from two percentages; sole caller is Actor::CheckResistance)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140421e80: combines two percentage reductions into a remaining multiplier
extern "C" float sub_140421e80(float resistA /* src: GUESS (medium) */, float resistB /* src: GUESS (medium) */) {
    if (resistA < 100.0f && resistB < 100.0f) {
        float firstFraction = resistA * 0.01f;
        float secondFraction = resistB * 0.01f;
        return 1.0f - ((1.0f - firstFraction) * secondFraction + firstFraction);
    }
    return 0.0f;
}
