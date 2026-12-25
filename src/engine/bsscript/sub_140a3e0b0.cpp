// name: Papyrus_ActorBase_SetEssential  // src: EXE (Papyrus native registration "ActorBase"."SetEssential")
// sub_140a3e0b0: if (a4) dispatch(a3+0x30,0x800,0,1); tail-call dispatch(a3+0x30,2,a4,1)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"
#include "types/TESActorBaseData.h"

// Opaque_140a3e0b0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3e0b0_unused2;

extern "C" void sub_140a3e0b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a3e0b0_unused2* unused2 /* src: GUESS (low) */, TESNPC* owner /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    // sub-object at +0x30 is the flag set that TESActorBaseData::SetFlagBit operates on
    TESActorBaseData* flagSet = &static_cast<TESActorBaseData&>(*owner);  // src: GUESS (medium)
    if (flag)
        flagSet->SetFlagBit(0x800, 0, 1);
    return flagSet->SetFlagBit(2, flag, 1);
}
