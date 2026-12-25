// name: hkbBlenderGenerator::getChildren  // src: LE_MAP (?getChildren@hkbBlenderGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbBlenderGenerator +1 more)
// Lists the generators this one blends, all of them or only the active ones, and which of them follow its timing.
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBlenderGeneratorChild.h"
#include "types/hkbBlenderGeneratorChildInternalState.h"
#include "havok_node_children.h"

extern "C" void sub_140b01bb0(hkbBlenderGenerator* self, int flags, havok::ChildrenInfo* childrenInfo) {
    constexpr int kFlagSync = 1;  // hkbBlenderGenerator's flags

    const bool activeOnly = flags & havok::kActiveChildrenOnly;
    const bool allSynced = (self->flags & kFlagSync) && activeOnly;
    int numListed = 0;
    for (int i = 0; i < self->children.size; ++i) {
        const auto* states = (const hkbBlenderGeneratorChildInternalState*)self->childrenInternalStates.data;
        if (activeOnly && !states[i].isActive) continue;
        havok::SetSize(*childrenInfo->children, numListed + 1);
        childrenInfo->children->items[numListed].node = self->children.items[i]->generator;
        childrenInfo->children->items[numListed].syncToParent = allSynced || i == self->indexOfSyncMasterChild;
        ++numListed;
    }
    childrenInfo->unk0A = true;
}
