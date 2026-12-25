// name: hkVector4_Copy_1410ec660  // src: GUESS (confidence: medium) (copies one 16-byte vector from the first address to the second and returns the second address)
// sub_1410ec660: copies one 16-byte vector from the first address to the second and returns the second address.
#include <emmintrin.h>

extern "C" __m128* sub_1410ec660(char* source /* src: GUESS (high) */, void* dest /* src: GUESS (high) */) {
    const __m128 value = *(const __m128*)source;
    *(__m128*)dest = value;
    return (__m128*)dest;
}
