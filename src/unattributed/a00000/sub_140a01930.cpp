// name: Papyrus_Actor_PlayIdle  // src: EXE (Papyrus native registration "Actor"."PlayIdle")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESIdleForm.h"
#include "types/Actor.h"

extern "C" void sub_140a01930(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, Actor* idleActor /* src: GUESS (low) */, TESIdleForm* idleAnim /* src: GUESS (low) */) {
    idleActor->PlayIdle(idleAnim, 0, self, flags);
}
