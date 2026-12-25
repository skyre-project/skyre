// name: Papyrus_Actor_SetGhost  // src: EXE (Papyrus native registration "Actor"."SetGhost")
// Papyrus native thunk: tail-calls sub_140675770(a3, (u8)a4).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "skd_ints.h"

// Opaque_140a0d8a0_stackId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d8a0_stackId;
extern "C" unsigned long long Actor_SetGhost(Actor* self, unsigned long long flag);  // 140675770

extern "C" unsigned long long sub_140a0d8a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d8a0_stackId* stackId /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */, u64 flag /* src: GUESS (medium) */) {
    return Actor_SetGhost(target, (unsigned char)flag);
}
