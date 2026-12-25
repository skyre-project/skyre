// name: hkaSplineCompressedAnimation::endianSwap  // src: GUESS (confidence: medium) (its only callers swap the curves of spline-compressed animations)
// sub_140c505b0: reverses the bytes of one value of 1, 2 or 4 bytes in place and moves the data pointer behind it.
#include <utility>

extern "C" void sub_140c505b0(int size /* src: GUESS (high) */, unsigned char** data /* src: GUESS (high) */) {
    unsigned char* value = *data;
    if (size == 2) {
        std::swap(value[0], value[1]);
    } else if (size == 4) {
        std::swap(value[0], value[3]);
        std::swap(value[1], value[2]);
    }
    *data += size;
}
