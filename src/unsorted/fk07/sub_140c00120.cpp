// name: ComputeStridedMinAndRange  // src: GUESS (confidence: medium) (scans strided float array tracking min and max, writes min and max-min)
// sub_140c00120: strided float array min and range (max - min)
#include <stdint.h>

extern "C" void sub_140c00120(float* outMin, float* outRange, const float* data, int stride, int count) {
    unsigned int posHex = 0x7F7FFFEE;
    unsigned int negHex = 0xFF7FFFEE;
    float minVal = *(float*)&posHex;
    float maxVal = *(float*)&negHex;

    for (int i = 0; i < count; ++i) {
        float val = *data;
        data += stride;
        minVal = (val < minVal) ? val : minVal;
        maxVal = (val > maxVal) ? val : maxVal;
    }

    *outMin = minVal;
    *outRange = maxVal - minVal;
}
