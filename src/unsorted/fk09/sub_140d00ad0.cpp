// name: ProjectRectCorners  // src: GUESS (confidence: medium) (transforms four rectangle corners via 4x4 matrix, optional w divide, writes eight floats)
// locals: src: GUESS (confidence: medium) (named from their use)
// Transforms the four corners of a 2D rectangle through a 4x4 matrix with optional perspective divide.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void sub_140d00ad0(const float* a1, float* out /* src: GUESS (medium) */, const float* a3, bool a4) {
    float x0 = a3[0];
    float y0 = a3[1];
    float clipX0 = (y0 * a1[4] + x0 * a1[0]) + a1[8] + a1[12];
    float clipY0 = (y0 * a1[5] + x0 * a1[1]) + a1[9] + a1[13];
    if (a4) {
        float clipW0 = (y0 * a1[7] + x0 * a1[3]) + a1[11] + a1[15];
        clipX0 /= clipW0;
        clipY0 /= clipW0;
    }
    out[0] = clipX0;
    out[1] = clipY0;

    float x1 = a3[2];
    float y1 = a3[1];
    float clipX1 = (y1 * a1[4] + x1 * a1[0]) + a1[8] + a1[12];
    float clipY1 = (x1 * a1[1] + y1 * a1[5]) + a1[9] + a1[13];
    if (a4) {
        float clipW1 = (x1 * a1[3] + y1 * a1[7]) + a1[11] + a1[15];
        clipX1 /= clipW1;
        clipY1 /= clipW1;
    }
    out[2] = clipX1;
    out[3] = clipY1;

    float x2 = a3[2];
    float y2 = a3[3];
    float clipX2 = (y2 * a1[4] + x2 * a1[0]) + a1[8] + a1[12];
    float clipY2 = (y2 * a1[5] + x2 * a1[1]) + a1[9] + a1[13];
    if (a4) {
        float clipW2 = (y2 * a1[7] + x2 * a1[3]) + a1[11] + a1[15];
        clipX2 /= clipW2;
        clipY2 /= clipW2;
    }
    out[4] = clipX2;
    out[5] = clipY2;

    float x3 = a3[0];
    float y3 = a3[3];
    float v13 = (y3 * a1[4] + x3 * a1[0]) + a1[8] + a1[12];
    float v14 = (y3 * a1[5] + x3 * a1[1]) + a1[9] + a1[13];
    if (a4) {
        float v15 = (y3 * a1[7] + x3 * a1[3]) + a1[11] + a1[15];
        v13 /= v15;
        v14 /= v15;
    }
    out[7] = v14;
    out[6] = v13;
}
