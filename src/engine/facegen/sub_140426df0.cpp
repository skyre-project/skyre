// name: BSFaceGenKeyframeList::Insert  // src: GUESS (confidence: medium) (puts a new keyframe at a time: a blend of its neighbours with the next one cut short, or behind the last)
// Puts a keyframe into a face animation at a time after the first one's beginning.
#include "bst_array_push.h"
#include "facegen_keyframes.h"
#include "global_names.h"  // global names
struct BSFaceGenKeyframeMultiple;

using facegen::Keyframe;

extern "C" char BSFaceGenKeyframeMultiple_SetTimer(BSFaceGenKeyframeMultiple* self, float duration);  // 140430870: sets the duration
extern "C" bool BSTArrayBase_InsertUninitialized(void* size, void* functor, void* data, unsigned int capacity, unsigned int index, int itemSize);  // 140ce0ab0: BSTArrayBase: makes room at an index

namespace {
__forceinline void InsertAt(clib::BSTArray<Keyframe*>* array, unsigned index, Keyframe* item) {
    bool hasRoom;
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, array);
        hasRoom = BSTArrayBase_InsertUninitialized(&array->size, &functor, array->data, array->capacity, index, sizeof(Keyframe*));
    }
    if (hasRoom)
        ((Keyframe**)array->data)[index] = item;
}
}

extern "C" void sub_140426df0(float time, const Keyframe* first, clib::BSTArray<Keyframe*>* following, Keyframe* added) {
    BSRecursiveLock_Lock(&g_BSFaceGenAnimationData_SetChannelValues_lock, nullptr);
    spinlock::ScopedUnlock guard = {&g_BSFaceGenAnimationData_SetChannelValues_lock};
    if (!first || !added || time >= first->duration)
        return;
    const facegen::Found found = facegen::Find(time, first, *following);
    Keyframe** items = (Keyframe**)following->data;
    if (found.next != (following->size ? items + following->size : nullptr) && *found.next && (*found.next)->duration != 0.0f) {
        const float elapsed = time - found.begin;
        added->Interpolate(found.before, *found.next, elapsed / (*found.next)->duration);
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)added, elapsed);
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)*found.next, (*found.next)->duration - added->duration);
        InsertAt(following, found.next - (Keyframe**)following->data, added);
    } else {
        BSFaceGenKeyframeMultiple_SetTimer((BSFaceGenKeyframeMultiple*)added, time - found.end);
        unsigned index;
        {
            bstarray::AllocatorFunctor functor(vtbl_1417e16e8, following);
            index = BSTArrayBase_AddUninitialized(&following->size, &functor, following->capacity, sizeof(Keyframe*));
        }
        if (index != bstarray::kNoMemory)
            ((Keyframe**)following->data)[index] = added;
    }
}
