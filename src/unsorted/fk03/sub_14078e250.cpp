// name: IsLevelAdvanceReady  // src: GUESS (confidence: low) (float-pair compare returning p[1] <= p[0]; both callers are level-advance and stats menu code)
// Compares two floats in the pointed-to pair: returns ptr->b <= ptr->a.
extern "C" bool sub_14078e250(float** bounds /* src: GUESS (low) */) {
    float* p = *bounds;
    return p[1] <= p[0];
}
