// name: hkbBehaviorLinkingUtils::addAnnotationTriggers_140b2b690  // src: GUESS (confidence: medium) (adds a trigger, marked as an annotation, for every annotation of a clip's animation whose text is in a map)
// Gives a clip an event for every annotation of its animation, if the text of the annotation stands for an event.
#include "havok_event_queue.h"
#include "havok_object.h"
#include "havok_string_map.h"
#include "types/hkaAnimation.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnnotationTrack.h"
#include "types/hkaAnnotationTrack__Annotation.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbClipGenerator.h"

extern "C" void hkbClipGenerator_addTrigger(hkbClipGenerator* self, float time, const hkbEventProperty* event, bool isRelativeToEnd, bool isAcyclic,
                                            bool isAnnotation);  // addTrigger
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* self);  // 140ae9710: the length of the part of the animation that is played

struct EventNames {  // hkStringMap<int>
    void* elements;                     // 00
    int numElements;                    // 08
};

static __forceinline hkaAnimation* AnimationOf(const hkbClipGenerator* clip) {
    const hkaAnimationBinding* binding = clip->animationControl ? clip->animationControl->binding : nullptr;
    hkaAnimation* animation = binding ? binding->animation : nullptr;
    if (animation) {  // the caller gets no reference
        animation->AddReference();
        hkReferencedObject_RemoveReference(animation);
    }
    return animation;
}

// Two lowest bits of an hkStringPtr: the lowest one says who owns the text.
static __forceinline const char* TextOf(const clib::hkStringPtr& text) { return (const char*)(*(const size_t*)&text & ~(size_t)1); }

extern "C" void sub_140b2b690(hkbClipGenerator* clip, const EventNames* eventOfText, const hkbSymbolIdMapFields* idMap) {
    if (eventOfText->numElements <= 0)
        return;
    const hkaAnimation* animation = AnimationOf(clip);
    const int numTracks = animation ? animation->annotationTracks.size : 0;
    const float length = hkbClipGenerator_getDurationLocalTime(clip);
    for (int i = 0; i < numTracks; ++i) {
        const hkaAnnotationTrack& track = animation->annotationTracks.items[i];
        const int numAnnotations = track.annotations.size;
        for (int j = 0; j < numAnnotations; ++j) {
            const hkaAnnotationTrack__Annotation& annotation = track.annotations.items[j];
            int id = hkCachedHashMap_getWithDefault(eventOfText, TextOf(annotation.text), havok::kNoEvent);
            if (id != havok::kNoEvent && idMap)
                id = havok::ToInternal(*idMap, id);
            if (id == havok::kNoEvent)
                continue;
            const float time = annotation.time - clip->cropStartAmountLocalTime;
            if (time >= 0.0f && time <= length) {
                hkbEventProperty event;
                event.id = id;
                event.payload = nullptr;
                hkbClipGenerator_addTrigger(clip, annotation.time, &event, false, false, true);
            }
        }
    }
}
