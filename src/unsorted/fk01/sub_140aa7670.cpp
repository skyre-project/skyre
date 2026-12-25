// name: AreAllFloatsFinite  // src: GUESS (confidence: medium) (loops over float array, tests exponent bits 0x7F800000 for NaN/Inf, writes bool to out)
// sub_140aa7670: checks if all floats in an array are finite (exponent != 0xFF)
#include <stddef.h>
#include <stdint.h>

extern "C" bool* sub_140aa7670(bool* out, const float* arr, int count) {
    ptrdiff_t i = 0;
    ptrdiff_t n = count;
    if (count > 0) {
        do {
            float f = arr[i];
            if ((*(uint32_t*)&f & 0x7F800000) == 0x7F800000) {
                *out = false;
                return out;
            }
            ++i;
        } while (i < n);
    }
    *out = true;
    return out;
}
