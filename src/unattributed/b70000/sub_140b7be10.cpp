// name: hkpSimulationIsland::RemoveAction  // src: GUESS (confidence: medium) (linear search over action list, null the slot, clear action back-pointer)
#include "types/hkpAction.h"
#include "types/hkpSimulationIsland.h"
#include "skd_ints.h"
extern "C" long long* sub_140b7be10(hkpSimulationIsland* self, hkpAction* action /* src: GUESS (medium) */) {
    int index = 0;  // src: GUESS (high) (index of matching slot, -1 if none)
    long long actionCount = self->actions.size;  // src: GUESS (medium)
    if (actionCount > 0) {
        long long* cursor = (long long*)self->actions.data;  // src: GUESS (medium)
        s64 i = 0;  // src: GUESS (medium)
        for (;;) {
            if (*cursor == (long long)action) goto found;
            ++index;
            ++i;
            ++cursor;
            if (i >= actionCount) break;
        }
    }
    index = -1;
found:
    long long* actionData = (long long*)self->actions.data;  // src: GUESS (medium)
    // clear the matched slot, then drop the action's back-pointer
    actionData[(long long)index] = 0;
    action->island = 0;
    *(unsigned char*)&self->actionListCleanupNeeded &= 0xdd;
    *(unsigned char*)&self->actionListCleanupNeeded |= 0x11;
    return actionData;  // src: GUESS (low)
}
