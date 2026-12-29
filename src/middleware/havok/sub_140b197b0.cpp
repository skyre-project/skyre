// name: hkbSequence::hkbSequence  // src: EXE (RTTI hkbSequence; constructor stores vtbl_1419e2418)
// hkbSequence::hkbSequence(this) -- zero-initialises the node and its sub-objects, returns this
#include "types/hkbSequence.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e2418[];

extern "C" hkbSequence* sub_140b197b0(hkbSequence* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbSequence_vftable;
    a1->eventSequencedData.data = 0;
    a1->eventSequencedData.size = 0;
    a1->eventSequencedData.capacityAndFlags = 0x80000000;
    a1->realVariableSequencedData.data = 0;
    a1->realVariableSequencedData.size = 0;
    a1->realVariableSequencedData.capacityAndFlags = 0x80000000;
    a1->boolVariableSequencedData.data = 0;
    a1->boolVariableSequencedData.size = 0;
    a1->boolVariableSequencedData.capacityAndFlags = 0x80000000;
    a1->intVariableSequencedData.data = 0;
    a1->intVariableSequencedData.size = 0;
    a1->intVariableSequencedData.capacityAndFlags = 0x80000000;
    a1->enableEventId = 0xFFFFFFFF;
    a1->disableEventId = 0xFFFFFFFF;
    a1->stringData = 0;
    a1->variableIdMap = 0;
    a1->eventIdMap = 0;
    a1->nextSampleEvents.data = 0;
    a1->nextSampleEvents.size = 0;
    a1->nextSampleEvents.capacityAndFlags = 0x80000000;
    a1->nextSampleReals.data = 0;
    a1->nextSampleReals.size = 0;
    a1->nextSampleReals.capacityAndFlags = 0x80000000;
    a1->nextSampleBools.data = 0;
    a1->nextSampleBools.size = 0;
    a1->nextSampleBools.capacityAndFlags = 0x80000000;
    a1->nextSampleInts.data = 0;
    a1->nextSampleInts.size = 0;
    a1->nextSampleInts.capacityAndFlags = 0x80000000;
    *(unsigned int*)&a1->time = 0;
    a1->isEnabled = 0;
    return a1;
}
