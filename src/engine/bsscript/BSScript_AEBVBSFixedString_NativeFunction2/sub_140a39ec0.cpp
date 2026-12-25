// name: Papyrus_GlobalVariable_SetValue  // src: EXE (Papyrus native registration "GlobalVariable"."SetValue")
// Papyrus native (SetValue-style): stores the float into self+0x34 unless the flag bit 6 of self+0x10 is set,
// in which case it tail-calls vm vfunc +0x10 (error log) with a message, the stack id and severity 2.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESGlobal.h"

extern "C" void sub_140a39ec0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, TESGlobal* self /* src: GUESS (high) */, float value /* src: GUESS (medium) */) {
    if (((self->formFlags >> 6) & 1) == 0) {
        self->value = value;
        return;
    }
    vm->PostErrorToLogger_2("Cannot set the value of a constant GlobalVariable", stackId, 2);  // src: GUESS (confidence: low) (read off the code: vcall BSScript__Internal__VirtualMachine)
}
