// name: CopyVector128  // src: GUESS (confidence: high) (copies one __m128 and gives the target)
// sub_140b86b50: 128-bit aligned copy from a1 to a2, returning a2
#include <intrin.h>

extern "C" __m128* sub_140b86b50(const __m128* a1, __m128* a2) {
    *a2 = *a1;
    return a2;
}
