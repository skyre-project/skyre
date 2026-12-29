// name: ProjectRectCorners  // src: GUESS (confidence: medium) (transforms four rectangle corners via 4x4 matrix, optional w divide, writes eight floats)
// locals: src: GUESS (confidence: medium) (named from their use)
// Transforms the four corners of a 2D rectangle through a 4x4 matrix with optional perspective divide.

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void sub_140d00ad0(const float* matrix /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, const float* rect /* src: GUESS (medium) */, bool hasPerspective /* src: GUESS (medium) */) {
    float topLeftX = rect[0];
    float topLeftY = rect[1];
    float clipX0 = (topLeftY * matrix[4] + topLeftX * matrix[0]) + matrix[8] + matrix[12];
    float clipY0 = (topLeftY * matrix[5] + topLeftX * matrix[1]) + matrix[9] + matrix[13];
    if (hasPerspective) {
        float clipW0 = (topLeftY * matrix[7] + topLeftX * matrix[3]) + matrix[11] + matrix[15];
        clipX0 /= clipW0;
        clipY0 /= clipW0;
    }
    out[0] = clipX0;
    out[1] = clipY0;

    float topRightX = rect[2];
    float topRightY = rect[1];
    float clipX1 = (topRightY * matrix[4] + topRightX * matrix[0]) + matrix[8] + matrix[12];
    float clipY1 = (topRightX * matrix[1] + topRightY * matrix[5]) + matrix[9] + matrix[13];
    if (hasPerspective) {
        float clipW1 = (topRightX * matrix[3] + topRightY * matrix[7]) + matrix[11] + matrix[15];
        clipX1 /= clipW1;
        clipY1 /= clipW1;
    }
    out[2] = clipX1;
    out[3] = clipY1;

    float bottomRightX = rect[2];
    float bottomRightY = rect[3];
    float clipX2 = (bottomRightY * matrix[4] + bottomRightX * matrix[0]) + matrix[8] + matrix[12];
    float clipY2 = (bottomRightY * matrix[5] + bottomRightX * matrix[1]) + matrix[9] + matrix[13];
    if (hasPerspective) {
        float clipW2 = (bottomRightY * matrix[7] + bottomRightX * matrix[3]) + matrix[11] + matrix[15];
        clipX2 /= clipW2;
        clipY2 /= clipW2;
    }
    out[4] = clipX2;
    out[5] = clipY2;

    float bottomLeftX = rect[0];
    float bottomLeftY = rect[3];
    float bottomLeftClipX = (bottomLeftY * matrix[4] + bottomLeftX * matrix[0]) + matrix[8] + matrix[12];
    float bottomLeftClipY = (bottomLeftY * matrix[5] + bottomLeftX * matrix[1]) + matrix[9] + matrix[13];
    if (hasPerspective) {
        float bottomLeftClipW = (bottomLeftY * matrix[7] + bottomLeftX * matrix[3]) + matrix[11] + matrix[15];
        bottomLeftClipX /= bottomLeftClipW;
        bottomLeftClipY /= bottomLeftClipW;
    }
    out[7] = bottomLeftClipY;
    out[6] = bottomLeftClipX;
}
