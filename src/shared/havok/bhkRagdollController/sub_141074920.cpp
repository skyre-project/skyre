// name: bhkRagdollController::UpdateActiveState  // src: GUESS (confidence: low) (toggles byte +0x377 from flags +0x376/+0x378; calls sub_14106d290 to deactivate)
// sub_141074920: set/clear byte at +0x377 from flags at +0x376/+0x378, calling sub_14106d290 when +0x378 is set.
#include "types/bhkRagdollController.h"
extern "C" void bhkRagdollController_SetRagdollEnabled(void*, bool);  // 14106d290

extern "C" void sub_141074920(bhkRagdollController* self /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    if (self->unk376 && flag) {
        self->unk377 = true;
    } else if (self->isRagdollEnabled) {
        bhkRagdollController_SetRagdollEnabled(self, 0);
        self->unk377 = false;
    } else {
        self->unk377 = false;
    }
}
