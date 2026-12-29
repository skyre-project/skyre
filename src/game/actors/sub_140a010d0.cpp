// name: Papyrus_Actor_KeepOffsetFromActor  // src: EXE (Papyrus native registration "Actor"."KeepOffsetFromActor")
// Reconstruct sub_140a010d0: converts rotation angles to radians and delegates to sub_1406a9c90
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;

// Opaque_140a010d0_unk1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a010d0_unk1;

extern "C" void sub_1406a9c90(Actor* self, void* a2, void* a3, void* a4, float a5, float a6);

extern "C" float DAT_1418121c8;

extern "C" void sub_140a010d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a010d0_unk1* unk1 /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */, Actor* src /* src: GUESS (low) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */, float rotX /* src: GUESS (medium) */, float rotY /* src: GUESS (medium) */, float rotZ /* src: GUESS (medium) */, float extraA /* src: GUESS (low) */, float extraB /* src: GUESS (low) */) {
    float deg2rad = kFloat_0p01745329;  // src: GUESS (medium) degree-to-radian factor read from a global
    float rot[4];  // src: GUESS (medium) rotation in radians
    float pos[4];  // src: GUESS (medium) position

    pos[1] = posY;
    pos[0] = posX;
    rot[0] = rotX * deg2rad;
    pos[2] = posZ;
    rot[2] = rotZ * deg2rad;
    rot[1] = rotY * deg2rad;

    // handle of src, used by the placement call below
    unsigned* handle = ((Actor*)src)->GetActorHandle((unsigned*)&posX);  // src: GUESS (medium)
    sub_1406a9c90(target, handle, pos, rot, extraA, extraB);
}
