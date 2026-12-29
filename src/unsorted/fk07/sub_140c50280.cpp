// name: CompareVector4ToleranceMask  // src: GUESS (confidence: low) (four-component fabsf tolerance checks against three reference arrays, packed into a per-component bi)
// sub_140c50280: 4-component float tolerance check returning a bitmask
#include <math.h>
#include <stdint.h>

extern "C" uint8_t sub_140c50280(const float* valueVec /* src: GUESS (medium) */, const float* minimum /* src: GUESS (medium) */, const float* maximum /* src: GUESS (medium) */, float value /* src: GUESS (low) */, const float* referenceVec /* src: GUESS (medium) */) {
    uint8_t result = 0;

    if (fabsf(valueVec[0] - minimum[0]) > value || fabsf(valueVec[0] - maximum[0]) > value)
        result = 0x10;
    else if (fabsf(valueVec[0] - referenceVec[0]) > value)
        result = 0x01;

    if (fabsf(valueVec[1] - minimum[1]) > value || fabsf(valueVec[1] - maximum[1]) > value)
        result |= 0x20;
    else if (fabsf(valueVec[1] - referenceVec[1]) > value)
        result |= 0x02;

    if (fabsf(valueVec[2] - minimum[2]) > value || fabsf(valueVec[2] - maximum[2]) > value)
        result |= 0x40;
    else if (fabsf(valueVec[2] - referenceVec[2]) > value)
        result |= 0x04;

    if (fabsf(valueVec[3] - minimum[3]) > value || fabsf(valueVec[3] - maximum[3]) > value)
        result |= 0x80;
    else if (fabsf(valueVec[3] - referenceVec[3]) > value)
        result |= 0x08;

    return result;
}
