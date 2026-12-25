// name: hkaAnnotationTrack::hkaAnnotationTrack_Copy  // src: HAVOK_SDK (hkaAnnotationTrack in hkaAnnotationTrack.h: the members in their order)
// Makes a copy of a track.
#include "havok_annotation_copy.h"

extern "C" hkaAnnotationTrack* sub_140ca5050(hkaAnnotationTrack* self, const hkaAnnotationTrack* other) {
    hkStringPtr_ctor_a7740(&self->trackName, &other->trackName);
    havok::InitArray(self->annotations);
    havok::AssignAnnotations(self, other);
    return self;
}
