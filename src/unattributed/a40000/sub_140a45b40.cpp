// name: Papyrus_ObjectReference_GetDistance  // src: EXE (Papyrus native registration "ObjectReference"."GetDistance")
// sub_140a45b40: distance-between-objects helper; returns FLT_MAX with an error message when the target is None.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

extern "C" float sub_140a45b40(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) (vtable call target, reports the error) */, unsigned int severity /* src: GUESS (low) (passed through to the error report) */, TESObjectREFR* self /* src: GUESS (medium) (passed as the GetDistance receiver) */, TESObjectREFR* other /* src: GUESS (medium) (checked for None, passed to GetDistance) */) {
    if (other) {
        return self->GetDistance(other, 1, 0);
    }
    // Target is None: report the error through the vtable, then return FLT_MAX.
    vm->PostErrorToLogger_2("Cannot calculate distance between and object and None", severity, 2);
    unsigned int bits = 0x7F7FFFFF;  // src: GUESS (high) (FLT_MAX bit pattern)
    return *(float*)&bits;
}
