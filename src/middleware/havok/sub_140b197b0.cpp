// name: hkbSequence::hkbSequence  // src: EXE (RTTI hkbSequence; constructor stores vtbl_1419e2418)
// hkbSequence::hkbSequence(this) -- zero-initialises the node and its sub-objects, returns this
#include "types/hkbSequence.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2418[];

extern "C" hkbSequence* sub_140b197b0(hkbSequence* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbSequence_vftable;
    self->eventSequencedData.data = 0;
    self->eventSequencedData.size = 0;
    self->eventSequencedData.capacityAndFlags = 0x80000000;
    self->realVariableSequencedData.data = 0;
    self->realVariableSequencedData.size = 0;
    self->realVariableSequencedData.capacityAndFlags = 0x80000000;
    self->boolVariableSequencedData.data = 0;
    self->boolVariableSequencedData.size = 0;
    self->boolVariableSequencedData.capacityAndFlags = 0x80000000;
    self->intVariableSequencedData.data = 0;
    self->intVariableSequencedData.size = 0;
    self->intVariableSequencedData.capacityAndFlags = 0x80000000;
    self->enableEventId = 0xFFFFFFFF;
    self->disableEventId = 0xFFFFFFFF;
    self->stringData = 0;
    self->variableIdMap = 0;
    self->eventIdMap = 0;
    self->nextSampleEvents.data = 0;
    self->nextSampleEvents.size = 0;
    self->nextSampleEvents.capacityAndFlags = 0x80000000;
    self->nextSampleReals.data = 0;
    self->nextSampleReals.size = 0;
    self->nextSampleReals.capacityAndFlags = 0x80000000;
    self->nextSampleBools.data = 0;
    self->nextSampleBools.size = 0;
    self->nextSampleBools.capacityAndFlags = 0x80000000;
    self->nextSampleInts.data = 0;
    self->nextSampleInts.size = 0;
    self->nextSampleInts.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->time = 0;
    self->isEnabled = 0;
    return self;
}
