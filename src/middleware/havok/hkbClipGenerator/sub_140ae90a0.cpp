// name: hkbClipGenerator::setLocalTime  // src: LE_MAP (?setLocalTime@hkbClipGenerator@@UAEXM@Z, matched by vtable slot 0x1a of hkbClipGenerator)
// Float timing/phase update on the 0x88 sub-state; returns that sub-state pointer.
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkbClipGenerator.h"
#include <intrin.h>
#include "types/hkaAnimation.h"
#include "global_names.h"  // global names

extern "C" float hkbClipGenerator_computeStartTime(void* self_);  // 140aea620
extern "C" float hkbClipGenerator_getDurationLocalTime(void* self);  // 140ae9710
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_141b5be44[];
extern "C" char DAT_141b5be14[];

extern "C" hkaDefaultAnimationControl* sub_140ae90a0(hkbClipGenerator* a1, float f) {
    hkbClipGenerator* const self_ = a1;
    hkbClipGenerator* self = a1;
    hkaDefaultAnimationControl* p = self_->animationControl;
    float v = self_->cropStartAmountLocalTime;
    p->cropStartAmountLocalTime = v;
    if (v > p->localTime)
        p->localTime = v;

    p = self_->animationControl;
    hkaAnimationBinding* q = p->binding;
    if (q && q->animation) {
        v = self_->cropEndAmountLocalTime;
        p->cropEndAmountLocalTime = v;
        float d = q->animation->duration - v;
        if (!(d > p->localTime))
            p->localTime = d;
    }

    float a = self->computeSpeed();
    float m6 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(a), *(const __m128*)kMask_AllA));
    float t = m6 * f;
    float g = hkbClipGenerator_computeStartTime(self);
    float x6 = t + g;

    bool v14 = (self_->mode == 3) && !(self_->flags & 2);
    *(unsigned char*)&self_->pingPongBackward = 0;
    float v1 = hkbClipGenerator_getDurationLocalTime(self);
    if (v14)
        v1 = v1 * *(const float*)kFloat_2_copy2;

    if (x6 > v1) {
        float q2 = x6 / v1;
        int n = _mm_cvttss_si32(_mm_set_ss(q2));
        float fq = q2;
        if (n != (int)0x80000000 && (float)n != q2) {
            int sgn = _mm_movemask_ps(_mm_set_ss(q2)) & 1;
            fq = n - sgn;
        }
        x6 = x6 - fq * v1;
    }
    if (!(x6 > 0.0f))
        x6 = 0.0f;

    if (v14) {
        float h = v1 * *(const float*)kFloat_0p5_copy3;
        if (x6 > h) {
            *(unsigned char*)&self_->pingPongBackward = 1;
            x6 = v1 - x6;
        }
    }
    if (0.0f > self_->playbackSpeed)
        x6 = v1 - x6;

    p = self_->animationControl;
    float r = x6 + p->cropStartAmountLocalTime;
    self_->localTime = r;
    p->localTime = r;
    *(unsigned char*)&self_->ignoreStartTime = 1;
    return p;
}
