// name: Papyrus_Debug_CenterOnCellAndWait  // src: EXE (Papyrus native registration "Debug"."CenterOnCellAndWait")
// sub_140a1ef60: starts the move of the player; when that fails the script goes on at once. Returns true: a latent function.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stdint.h>
#include "types/TeleportTravelState.h"
struct BSScript__IVirtualMachine;
struct TeleportTravelState;

// Opaque_140a1ef60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ef60_ctx;

// Opaque_140a1ef60_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1ef60_other;

extern "C" void* sub_140a228a0(void* a);
extern "C" char GameScript_LatentPlayerMover_TryMovePlayer(TeleportTravelState* a, void* b, int c, unsigned int d, BSScript__IVirtualMachine* e);  // 140a22920

extern "C" char sub_140a1ef60(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (low) */, Opaque_140a1ef60_ctx* ctx /* src: GUESS (low) */, Opaque_140a1ef60_other* other /* src: GUESS (medium) */) throw(...) {
    if (!GameScript_LatentPlayerMover_TryMovePlayer((TeleportTravelState*)sub_140a228a0(self), other, 0, slot, self)) {
        self->ReturnFromLatent(slot, &script::Returned<float>::Pack(0.0f));
    }
    return 1;
}
