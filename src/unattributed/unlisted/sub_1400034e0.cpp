// name: Int32ToSignedUnitFloat  // src: GUESS (confidence: medium) (converts a signed 32-bit integer to a float in [-1, 1) by scaling with 2^-31; the constant at DAT_1417ff7c4 matches 4.6566129e-10)
// sub_1400034e0: reads a signed 32-bit integer through the pointer, converts it to float and multiplies it by the scale constant.
#include "global_names.h"  // global names

extern "C" float DAT_1417ff7c4;  // scale factor, about 2^-31

extern "C" float sub_1400034e0(const int* value /* src: GUESS (high) */) {
    return (float)*value * kFloat_4p656613em10;
}
