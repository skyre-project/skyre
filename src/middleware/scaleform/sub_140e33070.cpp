// name: GFx_RecalculateRectToFit16Bit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613, 1 matched callees agree; declared void GFx_RecalculateRectToFit16Bit(GMatrix2D &,GRect<float> const &,GRect<float> *))
// sub_140e33070: translates and scales a 2x3 matrix for a bounding box, clamping extents to 32767.0f
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0

extern "C" void sub_140e33070(float* matrix /* src: GUESS (medium) */, const float* bounds /* src: GUESS (medium) */, float* outExtent /* src: GUESS (low) */) {
    float y0 = bounds[1];  // src: GUESS (medium)
    float x0 = bounds[0];  // src: GUESS (medium)
    float tx = (y0 * matrix[1] + x0 * matrix[0]) + matrix[2];  // src: GUESS (medium)
    float ty = (x0 * matrix[3] + y0 * matrix[4]) + matrix[5];  // src: GUESS (medium)
    matrix[2] = tx;
    matrix[5] = ty;

    float sy = 1.0f;  // src: GUESS (medium)
    float sx = 1.0f;  // src: GUESS (medium)
    float dx = bounds[2] - bounds[0];  // src: GUESS (medium)
    if (dx > 32767.0f) {
        sx = dx / 32767.0f;
        dx = 32767.0f;
    }
    float dy = bounds[3] - bounds[1];  // src: GUESS (medium)
    if (dy > 32767.0f) {
        sy = dy / 32767.0f;
        dy = 32767.0f;
    }

    float scaleMat[6];  // src: GUESS (medium)
    scaleMat[0] = sx;
    scaleMat[1] = 0.0f;
    scaleMat[2] = 0.0f;
    scaleMat[3] = 0.0f;
    scaleMat[4] = sy;
    scaleMat[5] = 0.0f;

    GMatrix2D_Prepend(matrix, scaleMat);

    *(uint64_t*)outExtent = 0;
    outExtent[2] = dx + 0.0f;
    outExtent[3] = dy + 0.0f;
}
