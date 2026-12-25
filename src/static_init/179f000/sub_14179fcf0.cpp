// name: DestroyActorKnowledgeArray  // src: GUESS (confidence: medium) (atexit destructor of the global array that ActorKnowledge's code fills)
// Releases the objects of a global array and destroys it.
#include "bst_array_destroy.h"
#include "ref_release.h"
#include "global_names.h"  // global names

extern "C" bstarray::Allocator<NiRefObject*> DAT_143250810;
extern "C" uint32_t DAT_143250820;  // its size

extern "C" void sub_14179fcf0() {
    bstarray::Destroy(&g_pNiRefObject, &g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase, [](NiRefObject** knowledge) {
        if (*knowledge)
            refs::Release(*knowledge);
    });
}
