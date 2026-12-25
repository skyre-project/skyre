// name: AngleRange::Init  // src: GUESS (confidence: medium) (stores center and span, derives low/high bounds wrapped into [0, 2*PI] over four floats)
// sub_140860550: initializes a 4-float angle range (center, span, minAngle, maxAngle) normalized to [0, 2*PI]

extern "C" float* sub_140860550(float* self, float center, float span) {
    self[0] = center;
    self[1] = span;

    float half = span * 0.5f;
    float low = center - half;
    while (low < 0.0f) {
        low += 6.2831855f;
    }
    while (low > 6.2831855f) {
        low -= 6.2831855f;
    }
    self[2] = low;

    float high = center + half;
    while (high < 0.0f) {
        high += 6.2831855f;
    }
    while (high > 6.2831855f) {
        high -= 6.2831855f;
    }
    self[3] = high;

    return self;
}
