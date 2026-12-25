// name: GetTargetHeight_Condition  // src: EXE (script command table entry 14208cb90 "GetTargetHeight": its condition function)
// Computes the difference between the +0x5C float fields of a2 and a1 into *a4 as a double.
#include "types/Character.h"
#include "types/TESObjectREFR.h"
extern "C" bool sub_140337010(TESObjectREFR* reference, Character* character, void* param2 /* src: GUESS (medium) */, double* out /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: a2 -> Character)
    (void)param2;
    *out = 0.0;
    if (reference && character)
        *out = character->data.location.z - reference->data.location.z;
    return true;
}
