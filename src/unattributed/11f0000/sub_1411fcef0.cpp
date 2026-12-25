// name: NiPoint2::GetAngle  // src: GUESS (confidence: medium) (atanx/y with quadrant fixup, pi/2 and 3pi/2 special cases, wrapped to [0, 2pi)
// sub_1411fcef0: angle from (x,y) pair, atan quadrant fix-up, normalized to [0, 2*pi) with fmodf.
extern "C" float atanf_a9936(float);  // 1415a9936
extern "C" float crt_fmodf(float, float);  // 1415a988e

extern "C" float sub_1411fcef0(float* xy /* src: GUESS (medium) */) {
    float x = xy[0];  // src: GUESS (medium)
    float y = xy[1];  // src: GUESS (medium)
    float angle;  // src: GUESS (medium)
    if (y == 0.0f) {
        if (x > 0.0f)
            return 1.5707964f;
        angle = 4.712389f;
    } else {
        angle = atanf_a9936(x / y);  // src: GUESS (low)
        if (y < 0.0f)
            angle = angle + 3.1415927f;
    }
    // wrap into [0, 2*pi)
    if (angle < 0.0f)
        return crt_fmodf(angle + 6.2831855f, 6.2831855f);  // src: GUESS (low)
    if (angle >= 6.2831855f)
        return crt_fmodf(angle, 6.2831855f);  // src: GUESS (low)
    return angle;  // src: GUESS (low)
}
