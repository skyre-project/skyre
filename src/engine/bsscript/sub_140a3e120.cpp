// name: Papyrus_ActorBase_SetProtected  // src: EXE (Papyrus native registration "ActorBase"."SetProtected")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"
#include "types/TESActorBaseData.h"
#include "skd_ints.h"

extern "C" void sub_140a3e120(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (high) */, s64 unused2 /* src: GUESS (high) */, TESNPC* self /* src: GUESS (medium) */, char setFlag /* src: GUESS (medium) */) {
    // Flag bits live in the sub-object at +0x30 of self.
    TESActorBaseData* flagHolder = &static_cast<TESActorBaseData&>(*self);  // src: GUESS (medium)
    // Bit 2 is applied first, only when setFlag is requested.
    if (setFlag)
        flagHolder->SetFlagBit(2, 0, 1);
    flagHolder->SetFlagBit(0x800, setFlag, 1);
}
