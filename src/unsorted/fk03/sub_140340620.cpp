// name: NormalizeAngle  // src: GUESS (confidence: medium) (loops add or subtract 2*PI until the radian value lies in [0, 2PI]; free function, no class state)
// Normalizes a radian angle into the [0, 2*PI] range.

extern "C" float sub_140340620(float angle /* src: GUESS (medium) */) {
    while (angle < 0.0f) {
        angle += 6.2831855f;
    }
    while (angle > 6.2831855f) {
        angle -= 6.2831855f;
    }
    return angle;
}
