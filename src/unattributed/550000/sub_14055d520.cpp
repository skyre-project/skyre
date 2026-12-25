// name: WrapAngleToRange  // src: GUESS (confidence: medium) (wraps a float into [min,max via fmodf; callers are camera rotation and target-angle code)
#include <math.h>
// Wraps *value into [rangeMin,rangeMax) via fmodf (sub_14055d520).
extern "C" float crt_fmodf(float x, float y);  // 1415a988e

extern "C" void sub_14055d520(float* value /* src: GUESS (high) */, float rangeMin /* src: GUESS (high) */, float rangeMax /* src: GUESS (high) */) {
    if (rangeMin <= rangeMax) {
        float wrapped = *value;  // src: GUESS (medium)
        if (wrapped <= rangeMax) {
            if (wrapped >= rangeMin)
                return;
            wrapped = crt_fmodf(wrapped - rangeMin, rangeMax - rangeMin) + rangeMax;
        } else {
            wrapped = crt_fmodf(wrapped - rangeMin, rangeMax - rangeMin) + rangeMin;
        }
        *value = wrapped;
    }
}
