// name: hkpSimulation::applyActions  // src: GUESS (confidence: medium) (calls slot 3 of each active island's actions with the step information)
// sub_140b6e800: iterate nested arrays and invoke vfunc +0x18 with offset +0x2B0
#include "types/hkpWorldDynamicsStepInfo.h"
#include "types/hkpAction.h"
#include "types/hkpSimulation.h"
#include <stdint.h>
#include "types/hkpWorld.h"

namespace {
// Struct_140b6e800_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e800_group {
    unsigned char _pad_0[0x48];
    char* actions;                        // 48  src: GUESS (medium)
    int actionCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140b6e800_group) == 0x58, "Struct_140b6e800_group layout");
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b6e800(hkpSimulation* simulation /* src: GUESS (high) */) {
    hkpWorld* p = simulation->world;
    int i = 0;
    if (p->activeSimulationIslands.size > 0) {
        int64_t offOuter = 0;
        do {
            int j = 0;
            Struct_140b6e800_group* group = (Struct_140b6e800_group*)*(char**)((char*)p->activeSimulationIslands.data + offOuter);
            if (group->actionCount > 0) {
                int64_t offInner = 0;
                do {
                    hkpAction* item = *(hkpAction**)(group->actions + offInner);
                    hkpWorldDynamicsStepInfo* stepInfo = &simulation->world->dynamicsStepInfo;
                    item->applyAction(stepInfo);
                    ++j;
                    offInner += 8;
                } while (j < group->actionCount);
            }
            ++i;
            offOuter += 8;
        } while (i < p->activeSimulationIslands.size);
    }
}
