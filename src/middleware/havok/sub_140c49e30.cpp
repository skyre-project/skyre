// name: hkaAnnotationTrack::operator=  // src: HAVOK_SDK (hkaAnnotationTrack in hkaAnnotationTrack.h: the members in their order)
// Copies the name and the notes of a track.
#include "havok_annotation_copy.h"

extern "C" hkaAnnotationTrack* sub_140c49e30(hkaAnnotationTrack* self, const hkaAnnotationTrack* other) {
    hkStringPtr_assign_a7820(&self->trackName, &other->trackName);
    havok::AssignAnnotations(self, other);
    return self;
}
