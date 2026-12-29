// name: GetQuadrantAdjustedValue  // src: GUESS (confidence: low) (branches on sign of quadrantX and angleValue, returns 2-angleValue, angleValue, or 4-angleValue; no callers or owning class visible)
// Quadrant-based float value adjustment helper
extern "C" float sub_14111edf0(float quadrantX /* src: GUESS (low) */, float angleValue /* src: GUESS (low) */) {
    if (quadrantX < 0.0f)
        return 2.0f - angleValue;
    if (angleValue > 0.0f)
        return angleValue;
    return 4.0f - angleValue;
}
