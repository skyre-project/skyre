// name: hkbPoseMatchingGenerator::hkbPoseMatchingGenerator(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbPoseMatchingGenerator_getVtable, sets the vtables on the way to hkbPoseMatchingGenerator's)
#include "types/hkbPoseMatchingGenerator.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de8b0[];

// hkbPoseMatchingGenerator constructor: field init, base sub-object ctor at +0x38, returns this.
extern "C" hkbPoseMatchingGenerator* sub_140adff40(hkbPoseMatchingGenerator* self /* src: GUESS (high) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    self->childrenInternalStates.data = 0;
    self->childrenInternalStates.size = 0;
    self->childrenInternalStates.capacityAndFlags = 0x80000000;
    self->sortedChildren.data = 0;
    self->sortedChildren.size = 0;
    self->sortedChildren.capacityAndFlags = 0x80000000;
    *(void**)self = hkbPoseMatchingGenerator_vftable;
    return self;
}
