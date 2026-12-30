// name: GFxShape_CheckMonotonicCurveCrossing  // src: GUESS (confidence: medium) (whether a ray from a point crosses a curve whose y only rises or falls)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e26cd0: Scaleform shape tessellation helper; tests a point (a7,a8) against a quadratic bezier segment (a1,a2)-(a3,a4)-(a5,a6).
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float crt_sqrtf(float x);  // 1415a9a7a: sqrtf

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e26cd0(float startX /* src: GUESS (medium) */, float startY /* src: GUESS (medium) */, float controlX /* src: GUESS (medium) */, float controlY /* src: GUESS (medium) */,
                              float endX /* src: GUESS (medium) */, float endY /* src: GUESS (medium) */, float pointX /* src: GUESS (medium) */, float pointY /* src: GUESS (medium) */) {
    if (!(pointY >= startY) || !(endY > pointY)) return false;

    float firstDeltaX = controlX - startX;
    float secondDeltaX = endX - controlX;
    float firstSide = ((controlY - startY) * (pointX - controlX)) - ((pointY - controlY) * (controlX - startX));
    float secondSide = ((endY - controlY) * (pointX - endX)) - ((pointY - endY) * (endX - controlX));
    float totalDeltaY = endY - startY;
    float chordSide = (totalDeltaY * (pointX - endX)) - ((endX - startX) * (pointY - endY));
    bool pos15 = secondSide > 0.0f;
    bool pos19 = chordSide > 0.0f;

    bool inside = false;
    if (firstSide > 0.0f) inside = pos15 && pos19;
    if (inside) return true;

    bool outside = !pos19 && !pos15;
    if (firstSide > 0.0f) outside = false;
    if (outside) return false;

    float t = -1.0f;
    float quadraticTerm = (startY - (controlY + controlY)) + endY;
    if (quadraticTerm == 0.0f) {
        if (totalDeltaY != 0.0f) t = (pointY - startY) / totalDeltaY;
    } else {
        float discriminant = (((controlY * controlY) - ((endY - pointY) * startY)) - ((pointY + pointY) * controlY)) + (endY * pointY);
        float root = 0.0f;
        if (discriminant > 0.0f) root = crt_sqrtf(discriminant);
        t = ((root + startY) - controlY) / quadraticTerm;
    }
    float x0 = (firstDeltaX * t) + startX;
    float x1 = (secondDeltaX * t) + controlX;
    return pointX > (((x1 - x0) * t) + x0);
}
