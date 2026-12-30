// name: lineMinimize  // src: LE_MAP (matched by reading the code, confidence: high: line search along one direction for the smallest box volume)
// sub_141115390: 1D bracketing and golden-section line search
#include <stdint.h>
#include <xmmintrin.h>

extern "C" float getVolumeFromAxes(void* vertices, int count, int stride, void* seedAxes);  // 141114f30
extern "C" void hkGeometryUtils_MakeAxes(void* start, void* change, float parameter, void* axes);  // 141116490

struct Opaque_141115390_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141115390_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141115390_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_141115390(Opaque_141115390_a1* vertices /* src: GUESS (medium) */, int vertCount /* src: GUESS (medium) */, int stride /* src: GUESS (medium) */, Opaque_141115390_a4* start /* src: GUESS (medium) */, float step /* src: GUESS (low) */, Opaque_141115390_a6* change /* src: GUESS (medium) */, int iterLimit /* src: GUESS (medium) */) {
    __m128 temp[3];
    float x_low = 0.0f;
    float f_mid = 0.0f;
    float f_high = 0.0f;
    float x_mid = step;

    float f_low = getVolumeFromAxes(vertices, vertCount, stride, start);
    hkGeometryUtils_MakeAxes(start, change, x_mid, temp);
    float f_init = getVolumeFromAxes(vertices, vertCount, stride, temp);

    float f_first = f_init;
    int i = 0;
    float x_high = x_mid;

    if (f_init < f_low) {
        f_mid = f_init;
        if (iterLimit > 0) {
            do {
                x_high *= 1.2f;
                hkGeometryUtils_MakeAxes(start, change, x_high, temp);
                float f_new = getVolumeFromAxes(vertices, vertCount, stride, temp);
                f_high = f_new;
                if (f_mid < f_new)
                    break;
                x_mid = x_high;
                f_mid = f_new;
                if (i == iterLimit - 1)
                    return x_high;
                ++i;
            } while (i < iterLimit);
        }
    } else {
        f_high = f_init;
        if (iterLimit > 0) {
            do {
                x_mid *= 0.5f;
                hkGeometryUtils_MakeAxes(start, change, x_mid, temp);
                float f_new = getVolumeFromAxes(vertices, vertCount, stride, temp);
                f_mid = f_new;
                if (f_new < f_low && f_new < f_first)
                    break;
                if (i == iterLimit - 1)
                    return -1.0f;
                ++i;
            } while (i < iterLimit);
        }
    }

    if (x_mid < 0.0f || x_mid > x_high || f_low < f_mid || f_high < f_mid)
        return -1.0f;

    if (iterLimit > 0) {
        int count = iterLimit;
        do {
            float d_left = x_mid - x_low;
            float d_right = x_high - x_mid;
            if (d_left > d_right) {
                float x_test = x_mid - d_left * 0.38196602f;
                hkGeometryUtils_MakeAxes(start, change, x_test, temp);
                float f_test = getVolumeFromAxes(vertices, vertCount, stride, temp);
                if (f_test < f_mid) {
                    x_high = x_mid;
                    f_mid = f_test;
                    x_mid = x_test;
                } else {
                    x_low = x_test;
                }
            } else {
                float x_test = d_right * 0.38196602f + x_mid;
                hkGeometryUtils_MakeAxes(start, change, x_test, temp);
                float f_test = getVolumeFromAxes(vertices, vertCount, stride, temp);
                if (f_test < f_mid) {
                    x_low = x_mid;
                    f_mid = f_test;
                    x_mid = x_test;
                } else {
                    x_high = x_test;
                }
            }
            --count;
        } while (count != 0);
    }

    return x_mid;
}
