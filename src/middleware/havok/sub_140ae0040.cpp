// name: hkbSequence::hkbSequence(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbSequence_getVtable, sets the vtables on the way to hkbSequence's)
// sub_140ae0040: hkbSequence constructor (hkbNode base init, member init at +0x38, field zeroing), returns this.
#include "types/hkbSequence.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2418[];

extern "C" hkbSequence* sub_140ae0040(hkbSequence* self /* src: GUESS (high) */) {
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    *(void**)self = hkbSequence_vftable;
    self->variableIdMap = 0;
    self->eventIdMap = 0;
    self->nextSampleEvents.data = 0;
    self->nextSampleEvents.size = 0;
    self->nextSampleEvents.capacityAndFlags = 0x80000000u;
    self->nextSampleReals.data = 0;
    self->nextSampleReals.size = 0;
    self->nextSampleReals.capacityAndFlags = 0x80000000u;
    self->nextSampleBools.data = 0;
    self->nextSampleBools.size = 0;
    self->nextSampleBools.capacityAndFlags = 0x80000000u;
    self->nextSampleInts.data = 0;
    self->nextSampleInts.size = 0;
    self->nextSampleInts.capacityAndFlags = 0x80000000u;
    return self;
}
