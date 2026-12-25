// name: hkbBlenderGenerator::findCommonSyncPoints  // src: GUESS (confidence: low) (hands the infos of the active children to the function that finds the sync points all have)
// Finds the sync points that all active children have. Returns how many there are.
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBlenderGeneratorChild.h"
#include "types/hkbBlenderGeneratorChildInternalState.h"
#include "havok_behavior_nodes.h"
#include "havok_stack_memory.h"

extern "C" int hkbSyncUtils_findCommonSyncPoints(havok::NodeInfo** infos, int numInfos, void* syncPointIds);  // 140b264a0

extern "C" int sub_140b02b90(const hkbBlenderGenerator* self, const hkbBehaviorGraph* graph, void* syncPointIds) {
    havok::StackArray<havok::NodeInfo*> infos(self->numActiveChildren);
    const int numChildren = self->children.size;
    int numInfos = 0;
    for (int i = 0; i < numChildren; ++i) {
        const auto* states = (const hkbBlenderGeneratorChildInternalState*)self->childrenInternalStates.data;
        if (states[i].isActive) infos[numInfos++] = havok::FindNodeInfo(*graph, self->children.items[i]->generator);
    }
    return hkbSyncUtils_findCommonSyncPoints(infos.items, numInfos, syncPointIds);
}
