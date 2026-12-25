// name: GetLogScaledValue  // src: GUESS (confidence: low) (computes logfvalue divided by logfpowfbase, exponent plus an offset; a generic log-curve helper with)
#include <math.h>
#include "global_names.h"  // global names
// sub_1415328c0: returns logf(a1) / logf(powf(DAT_141b5be60, a2)) + DAT_141b5be28
extern "C" float crt_logf(float);  // 1415a993c
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be28;

extern "C" float sub_1415328c0(float value /* src: GUESS (medium) */, float exponent /* src: GUESS (medium) */) {
    float logValue = crt_logf(value);  // src: GUESS (high)
    float powResult = crt_powf(kFloat_3_copy2, exponent);  // src: GUESS (medium)
    return logValue / crt_logf(powResult) + kFloat_1_copy10;
}
