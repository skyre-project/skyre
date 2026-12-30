// name: hkaAnimation::~hkaAnimation_Base  // src: GUESS (confidence: high) (destroys the annotation tracks, frees their array, drops the extracted motion and sets the vtable back; the animation classes' destructors end in it)
// sub_140bfb0e0: Havok-style array-owner teardown: destroy elements in reverse, free the buffer through the
// global allocator (vtbl+0x20), release the owned ref, reset the vptr to the base vftable.
#include "types/hkaSplineCompressedAnimation.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkaSplineCompressedAnimation_annotationTracks_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkaSplineCompressedAnimation_annotationTracks_data_el {
    unsigned char unk00[0x18];  // 00
};
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkaAnnotationTrack_dtor(void* elem);  // 140bfb3b0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140bfb0e0(hkaSplineCompressedAnimation* self /* src: GUESS (high) */) {
    char* data = (char*)self->annotationTracks.data;
    for (int i = self->annotationTracks.size - 1; i >= 0; --i)
        hkaAnnotationTrack_dtor((char*)&((Struct_hkaSplineCompressedAnimation_annotationTracks_data_el*)data)[(long long)i]);
    self->annotationTracks.size = 0;
    int cap = self->annotationTracks.capacityAndFlags;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->annotationTracks.data, 0x18u * (unsigned)(cap & 0x3fffffff));
    self->annotationTracks.data = 0;
    self->annotationTracks.capacityAndFlags = 0x80000000u;
    hkaAnimatedReferenceFrame* owner = self->extractedMotion;
    if (owner)
        hkReferencedObject_RemoveReference((RefObj*)owner);
    self->extractedMotion = 0;
    void** vt = (void**)hkBaseObject_vftable;
    *(void***)self = vt;
    return vt;
}
