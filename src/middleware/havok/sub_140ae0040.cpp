// name: hkbSequence::hkbSequence(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbSequence_getVtable, sets the vtables on the way to hkbSequence's)
// sub_140ae0040: hkbSequence constructor (hkbNode base init, member init at +0x38, field zeroing), returns this.
#include "types/hkbSequence.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2418[];

extern "C" hkbSequence* sub_140ae0040(hkbSequence* a1) {
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&a1->name);
    a1->id = 0xFFFF;
    *(void**)a1 = hkbSequence_vftable;
    a1->variableIdMap = 0;
    a1->eventIdMap = 0;
    a1->nextSampleEvents.data = 0;
    a1->nextSampleEvents.size = 0;
    a1->nextSampleEvents.capacityAndFlags = 0x80000000u;
    a1->nextSampleReals.data = 0;
    a1->nextSampleReals.size = 0;
    a1->nextSampleReals.capacityAndFlags = 0x80000000u;
    a1->nextSampleBools.data = 0;
    a1->nextSampleBools.size = 0;
    a1->nextSampleBools.capacityAndFlags = 0x80000000u;
    a1->nextSampleInts.data = 0;
    a1->nextSampleInts.size = 0;
    a1->nextSampleInts.capacityAndFlags = 0x80000000u;
    return a1;
}
