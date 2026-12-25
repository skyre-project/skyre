// name: IsAngleInArc  // src: GUESS (confidence: medium) (wraps angle into [0,2pi via fmod, then range-tests against arc bounds with wrap-around handling)
// sub_1411fcce0: angle-in-arc test; wraps a1 into [0,2pi), then tests against [a2,a3] (a4 selects wrap-around sense)
extern "C" float crt_fmodf(float x, float y);  // 1415a988e

extern "C" bool sub_1411fcce0(float angle /* src: GUESS (high) */, float arcStart /* src: GUESS (medium) */,
                              float arcEnd /* src: GUESS (medium) */, bool wrapSense /* src: GUESS (medium) */) {
    float wrapped = angle;  // src: GUESS (high)
    // Reduce into [0, 2pi); values just below 2pi are left alone.
    if (angle <= 6.2831855f) {
        if (angle < 0.0f)
            wrapped = crt_fmodf(angle, 6.2831855f) + 6.2831855f;
    } else {
        wrapped = crt_fmodf(angle, 6.2831855f);
    }
    if (!wrapSense) {
        if (arcStart < arcEnd)
            return wrapped <= arcStart || wrapped >= arcEnd;
        if (wrapped < arcEnd)
            return 0;
        return wrapped <= arcStart;
    }
    if (arcStart <= arcEnd) {
        if (wrapped < arcStart)
            return 0;
        return wrapped <= arcEnd;
    }
    return wrapped >= arcStart || wrapped <= arcEnd;
}
