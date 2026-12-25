// name: `anonymous namespace'::SceneResultsCallBack::Save  // src: LE_MAP (order: between 1403a5680 and 1403a5da0, callees or strings agree)
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
#include "types/SaveStorageWrapper.h"
#include <windows.h>

extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);  // 140632d10

extern "C" bool sub_1403a5d10(_A0x01a9fa1f__SceneResultsCallBack* self /* src: GUESS (low) */, SaveStorageWrapper* rhs /* src: GUESS (low) */) {
    struct Tag {
        short w;
        char c;
    } t;
    bool matched = self->IsMatchingTarget(rhs);  // src: GUESS (medium)
    unsigned numericId = self->sceneFormID;  // src: GUESS (medium)
    t.w = 0;
    t.c = 0;
    // pack the numeric ID into the 3-byte tag before the lookup call
    BGSNumericIDIndex_SetNumericID(&t, numericId);
    if (!matched)
        return false;
    return rhs->Write(3, &t) == 0;
}
