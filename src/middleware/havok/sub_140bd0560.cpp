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
#include "global_names.h"  // global names

namespace {
// Struct_140bd0560_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd0560_v10 {
    unsigned long long key;           // 00  src: GUESS (medium)
    int variableIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd0560_v10) == 0x18, "Struct_140bd0560_v10 layout");
}

extern "C" void* BShkbUtils_GetCurrentVariableSetFromGraph(hkbBehaviorGraph* p);  // 140bdf360
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned long long DAT_14326fb40;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned char sub_140bd0560(BShkbAnimationGraph* self_, char* nameOut /* src: GUESS (medium) */, unsigned long long unusedArg2 /* src: GUESS (low) */, unsigned long long unusedArg3 /* src: GUESS (low) */) {
    unsigned char result = 0;
    BShkbGraphVariableValueTable* lazyVariableValueSet = (BShkbGraphVariableValueTable*)BShkbUtils_GetCurrentVariableSetFromGraph(self_->behaviorGraph);
    if (lazyVariableValueSet) {
        BShkbHkxDB__ProjectDBData* projectDBData = self_->projectDBData;
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, g_striState);
        char* unk98 = (char*)projectDBData->unk98;
        if (unk98) {
            unsigned long long idx = (unsigned long long)(projectDBData->variableIndexMapCapacity - 1) & (unsigned long long)hash;
            Struct_140bd0560_v10* unk10 = &((Struct_140bd0560_v10*)unk98)[idx];
            if (unk10->next) {
                unsigned long long key = g_striState;
                while (unk10->key != key) {
                    unk10 = (Struct_140bd0560_v10*)unk10->next;
                    if ((char*)unk10 == (char*)projectDBData->unk88)
                        break;
                }
                if (unk10->key == key) {
                    int unk08 = unk10->variableIndex;
                    if (unk08 >= 0 && unk08 < lazyVariableValueSet->count) {
                        unsigned stateId = ((unsigned*)lazyVariableValueSet->data)[(long long)unk08];
                        if ((int)stateId >= 0) {
                            BShkbHkxDB__ProjectDBData* reloadedProjectDBData = self_->projectDBData;
                            if (stateId < reloadedProjectDBData->possibleStates.size) {
                                BSFixedString_assign_b11e0((char**)nameOut, (char**)(&((unsigned long long*)reloadedProjectDBData->possibleStates.data)[(unsigned long long)stateId]));
                                result = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
