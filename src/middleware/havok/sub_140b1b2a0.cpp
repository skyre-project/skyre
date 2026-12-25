// name: hkbBoolVariableSequencedData::update  // src: LE_MAP (?update@hkbBoolVariableSequencedData@@UAEXPAVhkbSequence@@ABVhkbContext@@MAAVhkbEventQueue@@PAVhkbSymbolIdMap@@AAH@Z, matched by vtable slot 0x3 of hkbBoolVariableSequencedData)
// Sets a variable to the sample that is nearest in time.
#include "types/hkbBoolVariableSequencedData.h"
#include "types/hkbBoolVariableSequencedDataSample.h"
#include "types/hkbVariableValue.h"
#include "types/hkbVariableValueSet.h"
#include "havok_behavior_nodes.h"
#include "havok_event_queue.h"

struct hkbSequence;
extern "C" int hkbSymbolIdMap_translateId(const hkbSymbolIdMapFields* from, const hkbSymbolIdMapFields* to, int id);  // 140af0420: hkbSymbolIdMap::translateId

// `nextSample` is the first sample that is still to come; it only moves forward.
extern "C" void sub_140b1b2a0(const hkbBoolVariableSequencedData* self, hkbSequence* sequence, const hkbContext* context, float time,
                              hkbEventQueue* eventQueue, const hkbSymbolIdMapFields* variableIdMap, int* nextSample) {
    const int numSamples = self->samples.size;
    if (numSamples == 0) return;

    const hkbBoolVariableSequencedDataSample* samples = self->samples.items;
    while (*nextSample < numSamples && !(time < samples[*nextSample].time)) ++*nextSample;

    const int next = *nextSample;
    bool value;
    if (next == 0) {
        value = samples[0].value;
    } else if (next == numSamples) {
        value = samples[numSamples - 1].value;
    } else {
        const hkbBoolVariableSequencedDataSample& before = samples[next - 1];
        const hkbBoolVariableSequencedDataSample& after = samples[next];
        const float fraction = (time - before.time) / (after.time - before.time);
        value = fraction >= 0.5f ? after.value : before.value;
    }

    const hkbBehaviorGraph* graph = context->character->behaviorGraph;
    const int variable = hkbSymbolIdMap_translateId(variableIdMap, (const hkbSymbolIdMapFields*)graph->variableIDMap.unk00, self->variableIndex);
    if (variable == -1) return;
    auto* values = (hkbVariableValueSet*)context->character->behaviorGraph->variableValueSet.unk00;
    ((int*)values->wordVariableValues.data)[variable] = value;
}
