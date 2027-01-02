// name: hkbIntVariableSequencedData::update  // src: LE_MAP (?update@hkbIntVariableSequencedData@@UAEXPAVhkbSequence@@ABVhkbContext@@MAAVhkbEventQueue@@PAVhkbSymbolIdMap@@AAH@Z, matched by vtable slot 0x3 of hkbIntVariableSequencedData)
// sub_140b1b4e0: hkbVariableSequencedData::sampleIntOrBoolVariable
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbBehaviorGraph.h"
#include "types/hkbVariableValueSet.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbCharacter.h"

extern "C" int hkbSymbolIdMap_translateId(void* from, void* to, int id);  // 140af0420
extern "C" float DAT_141b5be14;

namespace {
struct IntSample {
    float time;
    int32_t value;
};

struct hkbIntVariableSequencedData {
    void* vftable;
    uint64_t memSizeAndFlags;
    IntSample* samples;
    int32_t numSamples;
    int32_t capacityAndFlags;
    int32_t variableIndex;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b1b4e0(
    hkbIntVariableSequencedData* self,
    void* a2,
    void*** targetRef /* src: GUESS (medium) */,
    float time,
    int a5,
    hkbSymbolIdMap* from /* src: GUESS (medium) */,
    int32_t* nextSampleIndex) {
    int32_t count = self->numSamples;
    if (!count) {
        return;
    }

    if (*nextSampleIndex < count) {
        do {
            int32_t idx = *nextSampleIndex;
            if (time < self->samples[idx].time) {
                break;
            }
            *nextSampleIndex = idx + 1;
        } while (*nextSampleIndex < count);
    }

    int32_t idx = *nextSampleIndex;
    int32_t val;
    if (idx == 0) {
        val = self->samples[0].value;
    } else if (idx == count) {
        val = self->samples[count - 1].value;
    } else {
        IntSample* s = self->samples;
        int32_t prev = idx - 1;
        float t = (time - s[prev].time) / (s[idx].time - s[prev].time);
        if (t < kFloat_0p5_copy3) {
            val = s[prev].value;
        } else {
            val = s[idx].value;
        }
    }

    hkbCharacter* targetRoot = (hkbCharacter*)(*targetRef);
    hkbBehaviorGraph* targetCtx = targetRoot->behaviorGraph;
    void* map = *(void**)&targetCtx->variableIDMap;
    int32_t wordIdx = hkbSymbolIdMap_translateId(from, map, self->variableIndex);
    if (wordIdx != -1) {
        hkbCharacter* p0_2 = (hkbCharacter*)(*targetRef);
        hkbBehaviorGraph* p58_2 = p0_2->behaviorGraph;
        hkbVariableValueSet* pd8 = (hkbVariableValueSet*)*(char**)&p58_2->variableValueSet;
        int32_t* values = *(int32_t**)&pd8->wordVariableValues;
        values[wordIdx] = val;
    }
}
