// name: Papyrus_Actor_IsDetectedBy  // src: EXE (Papyrus native registration "Actor"."IsDetectedBy")
// checks whether target can be detected by detector; logs an error if target is null
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419955a0[];

extern "C" bool sub_140a00ef0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int category /* src: GUESS (low) */, Actor* detector /* src: GUESS (high) */, Actor* target /* src: GUESS (medium) */) {
    if (target) {
        if (detector->currentProcess && target->currentProcess) {
            return (int)target->RequestDetectionLevel(detector, 3) > 0;
        }
    } else {
        self->PostErrorToLogger_2(str_CannotBeDetectedByANoneActor, category, 2);
    }
    return false;
}
