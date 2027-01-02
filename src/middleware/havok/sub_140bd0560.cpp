// name: BShkbAnimationGraph::GetStateNameForId  // src: GUESS (confidence: low) (looks up a key in the graph's tables and copies the found BSFixedString; AnimationSystemUtils::GetMotionState uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd0560: keyed table lookup in a1's tables; on hit, calls sub_140eb11e0(a2, entry) and returns 1.
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/BShkbGraphVariableValueTable.h"
#include "types/Struct_140bcf570.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include <string.h>
#include <stdint.h>
#include "hash_map.h"
#include "global_names.h"  // global names


extern "C" void* BShkbUtils_GetCurrentVariableSetFromGraph(hkbBehaviorGraph* p);  // 140bdf360
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned long long DAT_14326fb40;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned char sub_140bd0560(BShkbAnimationGraph* self_, char* nameOut /* src: GUESS (medium) */, unsigned long long unusedArg2 /* src: GUESS (low) */, unsigned long long unusedArg3 /* src: GUESS (low) */) {
    BShkbGraphVariableValueTable* values = (BShkbGraphVariableValueTable*)BShkbUtils_GetCurrentVariableSetFromGraph(self_->behaviorGraph);
    int index;
    if (values && hash_map::TableOf<uint64_t, int>(self_->projectDBData->variableIndexMap).Find(g_striState, index) && index >= 0 && index < values->count) {
        const int state = ((int*)values->data)[index];  // src: GUESS (medium)
        if (state >= 0 && (unsigned)state < self_->projectDBData->possibleStates.size) {
            BSFixedString_assign_b11e0((char**)nameOut, (char**)&((unsigned long long*)self_->projectDBData->possibleStates.data)[state]);
            return 1;
        }
    }
    return 0;
}
