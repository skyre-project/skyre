// name: Papyrus_Actor_PlayIdle  // src: EXE (Papyrus native registration "Actor"."PlayIdle")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESIdleForm.h"
#include "types/Actor.h"

extern "C" void sub_140a01930(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, Actor* arg3 /* src: GUESS (low) */, TESIdleForm* arg4 /* src: GUESS (low) */) {
    arg3->PlayIdle(arg4, 0, self, flags);
}
