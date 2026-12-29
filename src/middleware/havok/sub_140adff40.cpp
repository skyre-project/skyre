// name: hkbPoseMatchingGenerator::hkbPoseMatchingGenerator(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbPoseMatchingGenerator_getVtable, sets the vtables on the way to hkbPoseMatchingGenerator's)
#include "types/hkbPoseMatchingGenerator.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de8b0[];

// hkbPoseMatchingGenerator constructor: field init, base sub-object ctor at +0x38, returns this.
extern "C" hkbPoseMatchingGenerator* sub_140adff40(hkbPoseMatchingGenerator* a1) {
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->childrenInternalStates.data = 0;
    a1->childrenInternalStates.size = 0;
    a1->childrenInternalStates.capacityAndFlags = 0x80000000;
    a1->sortedChildren.data = 0;
    a1->sortedChildren.size = 0;
    a1->sortedChildren.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkbPoseMatchingGenerator_vftable;
    return a1;
}
