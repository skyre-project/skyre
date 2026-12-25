// name: GetQuadrantAdjustedValue  // src: GUESS (confidence: low) (branches on sign of a1 and a2, returns 2-a2, a2, or 4-a2; no callers or owning class visible)
// Quadrant-based float value adjustment helper
extern "C" float sub_14111edf0(float a1, float a2) {
    if (a1 < 0.0f)
        return 2.0f - a2;
    if (a2 > 0.0f)
        return a2;
    return 4.0f - a2;
}
