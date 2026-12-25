// name: hkaAnimationControl::getExtractedMotionDeltaReferenceFrameInternal  // src: LE_MAP (?getExtractedMotionDeltaReferenceFrameInternal@hkaAnimationControl@@IBEXMAAVhkQsTransform@@MM@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaAnimation.h"
#include "types/hkaAnimationControl.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/hkaAnimationBinding.h"
#include "global_names.h"  // global names

extern "C" unsigned char hkaAnimationControl_hasExtractedMotion(char* a);  // 140bfd790
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

// Conditional vtable dispatch with out-params; else fills a3 with constants.
extern "C" unsigned char sub_140bfd850(hkaAnimationControl* self, float deltaTime, __m128* deltaMotionOut, float cropStartAmount, float cropEndAmount) {
    unsigned char result;
    unsigned int loopCount;
    float futureTime;
    result = hkaAnimationControl_hasExtractedMotion((char*)self);
    if (result) {
        self->getFutureTime(deltaTime, &futureTime, &loopCount);
        hkaAnimation* o = (hkaAnimation*)self->binding->animation;
        return ((unsigned char (*)(hkaAnimation*, float, float, unsigned int, __m128*, float, float))(*(const hkaAnimation_vtbl**)o)->getExtractedMotionDeltaReferenceFrame)(o, self->localTime, futureTime, loopCount, deltaMotionOut, cropStartAmount, cropEndAmount);
    } else {
        deltaMotionOut[0] = _mm_setzero_ps();
        deltaMotionOut[1] = *(__m128*)kVec4_0_0_0_1_copy2;
        deltaMotionOut[2] = *(__m128*)kVec4_1;
    }
    return result;
}
