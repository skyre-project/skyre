// name: NormalizeAngle  // src: GUESS (confidence: medium) (loops add or subtract 2*PI until the radian value lies in [0, 2PI]; free function, no class state)
// Normalizes a radian angle into the [0, 2*PI] range.

extern "C" float sub_140340620(float a1) {
    while (a1 < 0.0f) {
        a1 += 6.2831855f;
    }
    while (a1 > 6.2831855f) {
        a1 -= 6.2831855f;
    }
    return a1;
}
