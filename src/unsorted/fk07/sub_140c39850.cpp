// name: fk07_GetDefaultVectorConstants  // src: GUESS (confidence: low) (copies three __m128 globals to out-params and sets *flagOut = 1; purpose unclear)
// sub_140c39850: copies three 128-bit vector constants to out-params and sets *flagOut = 1
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14181aba0;
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_141865ba0;

extern "C" char* sub_140c39850(char* flagOut /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, __m128* identityOut /* src: GUESS (low) */, __m128* secondVector /* src: GUESS (medium) */, __m128* thirdVector /* src: GUESS (medium) */) {
    (void)unusedArg;
    *identityOut = kVec4_1_0_0_0;
    *secondVector = kVec4_0_1_0_0;
    *thirdVector = kVec4_0_0_1_0;
    *flagOut = 1;
    return flagOut;
}
