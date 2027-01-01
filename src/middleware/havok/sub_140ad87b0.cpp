// name: hkbGeneratorOutputUtils::getPoseLocalSpace  // src: GUESS (confidence: medium) (reads the pose track with its valid mask into an array, with missing bones from the reference pose; 10 callers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad87b0: builds an out-record {ptr, lo, ctl} and dispatches sub_140ad8720 then vtbl[4] on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140bb8930.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}
extern "C" void* hkbLodUtils_initPoseFromPartialPoseLocal(char* p, int idx, void* skeleton, void* outp, void* transforms);  // 140ad8720
extern "C" char DAT_1420bce08[];

namespace {
struct OutRec {
    char* p;
    int lo;
    int ctl;
};
}

struct Opaque_140ad87b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad87b0(hkbGeneratorOutput__Tracks** output /* src: GUESS (medium) */, Struct_140bb8930* skeleton /* src: GUESS (medium) */, Opaque_140ad87b0_a3* transforms /* src: GUESS (medium) */) {
    hkbGeneratorOutput__Tracks* track = *output;
    int unk32;
    if (track->trackCount <= 2)
        unk32 = 0;
    else
        unk32 = (short)track->boneCount;
    char* poseLocal = (char*)track + (short)track->poseOffset;
    volatile int boneCount = unk32 + 1;
    OutRec o;
    o.lo = (unk32 + 0x20) >> 5;
    o.p = (char*)ARRAY_ELEMENT(Struct_hkbBehaviorGraph_rootGenerator_el_2, poseLocal, unk32);
    o.ctl = o.lo | 0x80000000;
    void* result = hkbLodUtils_initPoseFromPartialPoseLocal(poseLocal, unk32, skeleton, &o, transforms);
    o.lo = 0;
    if (o.ctl >= 0)
        return ((void* (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, o.p, (unsigned)(o.ctl & 0x3fffffff) << 2);
    return result;
}
