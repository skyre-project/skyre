// name: fk07_GetDefaultVectorConstants  // src: GUESS (confidence: low) (copies three __m128 globals to out-params and sets *a1 = 1; purpose unclear)
// sub_140c39850: copies three 128-bit vector constants to out-params and sets *a1 = 1
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14181aba0;
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_141865ba0;

extern "C" char* sub_140c39850(char* a1, void* unusedArg /* src: GUESS (low) */, __m128* a3, __m128* secondVector /* src: GUESS (medium) */, __m128* thirdVector /* src: GUESS (medium) */) {
    (void)unusedArg;
    *a3 = kVec4_1_0_0_0;
    *secondVector = kVec4_0_1_0_0;
    *thirdVector = kVec4_0_0_1_0;
    *a1 = 1;
    return a1;
}
