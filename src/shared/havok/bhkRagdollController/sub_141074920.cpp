// name: bhkRagdollController::UpdateActiveState  // src: GUESS (confidence: low) (toggles byte +0x377 from flags +0x376/+0x378; calls sub_14106d290 to deactivate)
// sub_141074920: set/clear byte at +0x377 from flags at +0x376/+0x378, calling sub_14106d290 when +0x378 is set.
#include "types/bhkRagdollController.h"
extern "C" void bhkRagdollController_SetRagdollEnabled(void*, bool);  // 14106d290

// Byte offsets 0x376-0x378 are not in the bhkRagdollController header yet, so the object stays char*.
extern "C" void sub_141074920(bhkRagdollController* self /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    if (((char*)self)[0x376] && flag) {
        ((char*)self)[0x377] = 1;
    } else if (((char*)self)[0x378]) {
        // +0x378 set: deactivate the ragdoll before clearing the active byte.
        bhkRagdollController_SetRagdollEnabled(self, 0);
        ((char*)self)[0x377] = 0;
    } else {
        ((char*)self)[0x377] = 0;
    }
}
