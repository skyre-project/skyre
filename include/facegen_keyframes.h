// facegen_keyframes.h -- finding the keyframe of a face animation that a time falls into. A list holds the keyframes that follow
// the current one; every keyframe lasts some time.
// src: GUESS (confidence: medium) for the names (what the code does)
#pragma once
#include "bs_spin_lock.h"
#include "types/_nested.h"

extern "C" void BSRecursiveLock_Lock(clib::BSSpinLock* lock, const char* name);  // 1401b4d80: BSSpinLock::Lock
extern "C" clib::BSSpinLock DAT_1431e1140;                                // guards the face animations

namespace facegen {

struct Keyframe {  // src: SHAPE
    virtual void vf0();
    virtual void vf1();
    virtual void Interpolate(const Keyframe* from, const Keyframe* to, float part);  // 10  src: GUESS (medium)
    unsigned int unk08;
    float duration;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Keyframe) == 0x10, "keyframe prefix layout");

struct Found {
    const Keyframe* before;
    Keyframe** next;  // the end of the list when the time is past the last one
    float begin;      // when `next` begins
    float end;        // when what was passed ends
};

// Passes the keyframes that end before the time.
__forceinline Found Find(float time, const Keyframe* first, const clib::BSTArray<Keyframe*>& following) {
    Found found = { first, following.size ? (Keyframe**)following.data : nullptr, 0.0f, first->duration };
    for (Keyframe** last = following.size ? (Keyframe**)following.data + following.size : nullptr; found.next != last && !(time > found.end); ++found.next) {
        found.before = *found.next;
        if (found.before) {
            found.begin = found.end;
            found.end += found.before->duration;
        }
    }
    return found;
}

}  // namespace facegen
