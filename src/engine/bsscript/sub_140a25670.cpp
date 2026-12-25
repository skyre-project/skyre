// name: Papyrus_Game_SetSittingRotation  // src: EXE (Papyrus native registration "Game"."SetSittingRotation", sub_140a25a70)
// Game.SetSittingRotation(float afValue): the player camera's yaw while sitting, given in degrees (Papyrus) and passed on in
// radians. The opening scene calls it for the player on the cart.
#include "types/PlayerCamera.h"
#include "global_names.h"  // global names

// Opaque_140a25670_tag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25670_tag;

// Opaque_140a25670_vm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25670_vm;

extern "C" PlayerCamera* DAT_1431a5478;  // the PlayerCamera singleton
extern "C" float DAT_1418121c8;  // degrees -> radians
extern "C" void PlayerCamera_SetSittingRotation(void* camera, float yaw);  // 1408f8eb0

extern "C" void sub_140a25670(Opaque_140a25670_vm* vm /* src: EXE (Papyrus static native) */, unsigned int stackId /* src: EXE (Papyrus static native) */,
                              Opaque_140a25670_tag* tag /* src: EXE (Papyrus static native) */, float degrees /* src: COMMUNITY (Papyrus parameter name: afValue) */) {
    PlayerCamera_SetSittingRotation(PlayerCamera_pInstance, degrees * kFloat_0p01745329);
}
