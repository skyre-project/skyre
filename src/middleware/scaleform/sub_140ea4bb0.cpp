// name: _libpadResetAccl  // src: COMMUNITY (CrashLogger; the code agrees: resets a three-float vector to 0,1,0, accel at rest)
// The acceleration of a pad at rest: 1 g upwards.
#include "sce_pad_state.h"

extern "C" unsigned sub_140ea4bb0(pad::Vector3* acceleration) {
    acceleration->x = 0.0f;
    acceleration->y = 1.0f;
    acceleration->z = 0.0f;
    return 0;
}
