// name: Papyrus_Debug_PlayerMoveToAndWait  // src: EXE (Papyrus native registration "Debug"."PlayerMoveToAndWait")
// sub_140a1f000: starts the move of the player; when that fails the script goes on at once. Returns true: a latent function.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TeleportTravelState.h"
struct BSScript__IVirtualMachine;
struct TeleportTravelState;

// Opaque_140a1f000_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f000_a3;
extern "C" void* sub_140a228a0(void* a);
extern "C" char GameScript_LatentPlayerMover_TryMovePlayer(TeleportTravelState* obj, void* destination, int one, unsigned int a2, BSScript__IVirtualMachine* logger);  // 140a22920

extern "C" char sub_140a1f000(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Opaque_140a1f000_a3* a3, long long argTable /* src: GUESS (low) */) throw(...) {
    if (GameScript_LatentPlayerMover_TryMovePlayer((TeleportTravelState*)sub_140a228a0(self), (void*)argTable, 1, flags, self))
        return 1;
    self->ReturnFromLatent(flags, &script::Returned<float>::Pack(0.0f));
    return 1;
}
