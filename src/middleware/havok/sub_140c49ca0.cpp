// name: hkaAnimation::hkaAnimation  // src: LE_MAP (??0hkaAnimation@@IAE@ABV0@@Z, matched by the vtables it references: hkaAnimation)
// Copies an animation: refers to the same extracted motion and has its own annotations.
#include "havok_array_copy.h"
#include "types/hkaAnimation.h"
#include "types/hkaAnnotationTrack.h"
#include "global_names.h"

extern "C" const char DAT_141a0b838[];  // vtable of hkaAnimation
extern "C" void hkaAnnotationTrack_dtor(hkaAnnotationTrack* self);  // 140bfb3b0: ~hkaAnnotationTrack
extern "C" void hkaAnnotationTrack_assign(hkaAnnotationTrack* self, const hkaAnnotationTrack* other);  // 140c49e30: operator=
extern "C" void hkaAnnotationTrack_hkaAnnotationTrack_Copy(hkaAnnotationTrack* self, const hkaAnnotationTrack* other);  // 140ca5050: the copy constructor

extern "C" hkaAnimation* sub_140c49ca0(hkaAnimation* self, const hkaAnimation* that) {
    havok::InitObject(self, hkaAnimation_vftable);
    self->extractedMotion = nullptr;
    havok::InitArray(self->annotationTracks);
    self->type = that->type;
    self->duration = that->duration;
    self->numberOfTransformTracks = that->numberOfTransformTracks;
    self->numberOfFloatTracks = that->numberOfFloatTracks;

    if (that->extractedMotion) hkReferencedObject_AddReference(that->extractedMotion);
    havok::Release(self->extractedMotion);
    self->extractedMotion = that->extractedMotion;
    havok::AssignOwners(self->annotationTracks, that->annotationTracks, hkaAnnotationTrack_dtor, hkaAnnotationTrack_assign, hkaAnnotationTrack_hkaAnnotationTrack_Copy);
    return self;
}
