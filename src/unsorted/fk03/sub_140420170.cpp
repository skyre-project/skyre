// name: Explosion_CalcRadialFalloff  // src: GUESS (confidence: medium) (returns 1 - a2/a1^2 clamped to 0 when a2 exceeds a1; caller ProcessHitTargets suggests distance-base)
// sub_140420170: computes 1.0f - (a2 / a1)^2 for a1 >= a2, else 0.0f.
extern "C" float sub_140420170(float radius /* src: GUESS (medium) */, float value1 /* src: GUESS (low) */) {
    if (radius < value1)
        return 0.0f;
    float r = value1 / radius;
    return 1.0f - r * r;
}
