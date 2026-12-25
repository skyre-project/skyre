// name: Vector2::Vector2  // src: GUESS (confidence: low) (zeroes 8 bytes, sets x from a global default, y from a2, returns this ctor-like)
// sub_140871190: initializes a 2-float structure with DAT_14324430c and a2.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14324430c;

extern "C" void* sub_140871190(void* self, float value /* src: GUESS (low) */) {
    *(uint64_t*)self = 0;
    *(float*)self = AITimer_fTimer;
    *((float*)self + 1) = value;
    return self;
}
