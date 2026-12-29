// name: CharacterProgression::IsReadyToLevelUp  // src: GUESS (confidence: high) (current experience is at least the threshold; level-up loop, tween menu and stats menu ask it)
// Compares two floats in the pointed-to pair: returns ptr->b <= ptr->a.
extern "C" bool sub_14078e250(float** bounds /* src: GUESS (low) */) {
    float* p = *bounds;
    return p[1] <= p[0];
}
