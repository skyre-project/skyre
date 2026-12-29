// name: hkbProxyModifier_applyVerticalDisplacement  // src: GUESS (confidence: medium) (hkbProxyModifier::modify, sub_140b14fb0, calls it with the world-from-model translation while following the character proxy; the fields it uses are hkbProxyModifier's vertical ones)
// sub_140b15630: moves the world-from-model translation along the up direction towards the character proxy: the
// vertical displacement grows by the error times its gain (kept between its limits), and the model's height follows the
// proxy's (plus that displacement) by the vertical gain, never more than the largest vertical separation away.
#include "havok_simd.h"
#include "types/hkbProxyModifier.h"

using namespace hksimd;

extern "C" const __m128* hkbContext_getWorldUpWS(void* context);  // 140acaea0: the up direction of the character's world  // src: GUESS (medium)
extern "C" const __m128* sub_140b9dd80(void* characterProxy);  // the proxy's position  // src: GUESS (medium)

extern "C" void sub_140b15630(hkbProxyModifier* self /* src: GUESS (high) */, void* context /* src: GUESS (high) */, __m128* translation /* src: GUESS (high) */) {
    float displacement = self->verticalDisplacementErrorGain * self->verticalDisplacementError + self->verticalDisplacement;
    self->verticalDisplacement = displacement;
    // !(x >= min) also takes a NaN to the minimum, as retail does
    if (!(displacement >= self->minVerticalDisplacement))
        displacement = self->minVerticalDisplacement;
    else
        displacement = self->maxVerticalDisplacement < displacement ? self->maxVerticalDisplacement : displacement;
    self->verticalDisplacement = displacement;

    const __m128 up = *hkbContext_getWorldUpWS(context);
    const __m128 proxyPosition = *sub_140b9dd80(self->characterProxy);
    const float current = Dot3(up, *translation);
    const __m128 target = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(self->verticalDisplacement), up), proxyPosition), Vec(self->horizontalDisplacement));
    const float targetHeight = Dot3(up, target);

    float height = (targetHeight - current) * self->verticalGain + current;
    const float separation = height - targetHeight;
    const float maxSeparation = self->maxVerticalSeparation;
    if (separation > maxSeparation)
        height = targetHeight + maxSeparation;
    if (!(separation >= -maxSeparation))
        height = targetHeight - maxSeparation;

    // the target with its height along up replaced by the new one
    *translation = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_setzero_ps(), _mm_set1_ps(Dot3(up, target))), up), target),
                              _mm_mul_ps(_mm_set1_ps(height), up));
}
