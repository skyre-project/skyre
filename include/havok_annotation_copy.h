// havok_annotation_copy.h -- copying the notes of an animation's track (hkaAnnotationTrack).
// Names src: HAVOK_SDK (hkaAnnotationTrack, hkStringPtr)
#pragma once
#include "havok_array_copy.h"
#include "types/hkaAnnotationTrack.h"
#include "types/hkaAnnotationTrack__Annotation.h"

extern "C" void hkStringPtr_ctor_a7740(clib::hkStringPtr* memory, const clib::hkStringPtr* other);  // 140aa7740: copy constructor
extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: destructor
extern "C" void hkStringPtr_assign_a7820(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7820: operator=

namespace havok {

__forceinline void AssignAnnotations(hkaAnnotationTrack* track, const hkaAnnotationTrack* other) {
    using Annotation = hkaAnnotationTrack__Annotation;
    AssignOwners(
        track->annotations, other->annotations, [](Annotation* annotation) { hkStringPtr_dtor(&annotation->text); },
        [](Annotation* annotation, const Annotation* from) {
            annotation->time = from->time;
            hkStringPtr_assign_a7820(&annotation->text, &from->text);
        },
        [](Annotation* annotation, const Annotation* from) {
            annotation->time = from->time;
            hkStringPtr_ctor_a7740(&annotation->text, &from->text);
        });
}

}  // namespace havok
