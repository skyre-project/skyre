// name: GameScript::`anonymous namespace'::LatentPlayerMover::TryMovePlayer  // src: FO4_PDB (GameScript::`anonymous namespace'::LatentPlayerMover::TryMovePlayer, string sim 0.81)
// Teleport-start guard: validates destination string and forwards to sub_140a225c0, else logs via vtable.
#include "types/TeleportTravelState.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void GameScript_LatentPlayerMover_MovePlayer(TeleportTravelState* a1, char* const* a2, int mode, unsigned int a4, BSScript__Internal__VirtualMachine* newRef);  // 140a225c0
extern "C" char DAT_14199d7b0[];

// Reject when the destination check fails or the byte at +0x24 is set; log the message via logger vtbl slot 2.
extern "C" char sub_140a22920(TeleportTravelState* self /* src: GUESS (medium) */, char* const* destination /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, unsigned int code /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* logger /* src: GUESS (medium) */) {
    if (!(int)BSFixedString_length(destination) || (char)self->isTeleporting) {
        logger->PostErrorToLogger_2(str_DestinationStringIsEmptyOrAlreadyTeleporting, code, 2);
        return 0;
    }
    GameScript_LatentPlayerMover_MovePlayer(self, destination, flags, code, logger);
    return 1;
}
