// name: hkbLodUtils::computeFullPoseModelFromPartialPoseLocal  // src: GUESS (confidence: high) (output, skeleton, transforms: fills missing bones and turns the local pose into a model pose)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad8670: cloned from sub_140ad87b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140ad8670: builds an out-record {ptr, lo, ctl} and dispatches sub_140ad8530 then vtbl[4] on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "types/hkaSkeleton.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140ad8670_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8670_v3 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x2A];
    short unk32;                        // 32
    short unk34;                        // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140ad8670_v3) == 0x38, "Struct_140ad8670_v3 layout");
}
extern "C" void* hkbLodUtils_computeFullPoseModelFromPartialPoseLocal(char* p, int idx, void* skeleton, void* outp, void* poseWorldOut);  // 140ad8530
extern "C" char DAT_1420bce08[];

namespace {
struct OutRec {
    char* p;
    int lo;
    int ctl;
};
}

struct Opaque_140ad8670_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ad8670(hkbGeneratorOutput__Tracks** trackRef /* src: GUESS (medium) */, hkaSkeleton* skeleton, Opaque_140ad8670_a3* poseWorldOut /* src: GUESS (medium) */) {
    hkbGeneratorOutput__Tracks* track = *trackRef;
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
    void* result = hkbLodUtils_computeFullPoseModelFromPartialPoseLocal(poseLocal, unk32, skeleton, &o, poseWorldOut);
    o.lo = 0;
    if (o.ctl >= 0)
        return ((void* (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, o.p, (unsigned)(o.ctl & 0x3fffffff) << 2);
    return result;
}
