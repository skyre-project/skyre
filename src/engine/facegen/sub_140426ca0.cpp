// name: BSFaceGenKeyframeMultiple::Blend  // src: GUESS (confidence: low) (finds the keyframe the time falls into and hands it, the next one and the part between them to the target)
// Blends two keyframes of a face animation that follow each other, by the time since the first one began.
#include "bs_spin_lock.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int name);  // 1401b4d80: BSSpinLock::Lock
extern "C" clib::BSSpinLock DAT_1431e1140;  // guards the face animations

namespace {
struct Keyframe {  // src: SHAPE
    unsigned char _pad_0[0xC];
    float duration;  // 0C  src: GUESS (medium)
};
struct Target {  // src: SHAPE (only its virtual functions are used)
    virtual void vf0();
    virtual void vf1();
    virtual void Interpolate(const Keyframe* from, const Keyframe* to, float part);  // 10  src: GUESS (medium)
};
}

extern "C" void sub_140426ca0(float time, const Keyframe* keyframe, const clib::BSTArray<const Keyframe*>* following, Target* target) {
    BSRecursiveLock_Lock(&g_BSFaceGenAnimationData_SetChannelValues_lock, (unsigned int)(nullptr));
    spinlock::ScopedUnlock guard = {&g_BSFaceGenAnimationData_SetChannelValues_lock};
    const unsigned count = following->size;
    if (!keyframe || !target || time >= keyframe->duration)
        return;
    const Keyframe* const* items = (const Keyframe* const*)following->data;
    const Keyframe* const* next = count ? items : nullptr;
    const Keyframe* const* end = count ? items + count : nullptr;
    float begin = 0.0f;
    float finish = keyframe->duration;
    for (; next != end && !(time > finish); ++next) {
        keyframe = *next;
        if (keyframe) {
            begin = finish;
            finish += keyframe->duration;
        }
    }
    if (next != end && *next && (*next)->duration != 0.0f)
        target->Interpolate(keyframe, *next, (time - begin) / (*next)->duration);
}
