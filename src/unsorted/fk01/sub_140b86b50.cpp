// name: CopyVector128  // src: GUESS (confidence: high) (copies one __m128 and gives the target)
// sub_140b86b50: 128-bit aligned copy from source to dest, returning dest
#include <intrin.h>

extern "C" __m128* sub_140b86b50(const __m128* source /* src: GUESS (high) */, __m128* dest /* src: GUESS (high) */) {
    *dest = *source;
    return dest;
}
