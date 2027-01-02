// name: hkpCharacterMotion::setInertiaLocal  // src: HAVOK_SDK (vtable slot 0x7 of hkpCharacterMotion, declared by hkpMotion: void setInertiaLocal(void* inertia))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/hkpCharacterMotion.h"

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b69930(float* inertiaOut /* src: GUESS (medium) */, const float* transform /* src: GUESS (medium) */) {
    float v = 0.0f;
    float maxDiagonal = transform[5] > transform[0] ? transform[5] : transform[0];
    float m = maxDiagonal > transform[10] ? maxDiagonal : transform[10];
    if (m > 0.0f)
        v = 1.0f / m;
    inertiaOut[0x34] = v;
    inertiaOut[0x35] = v;
    inertiaOut[0x36] = v;
}
