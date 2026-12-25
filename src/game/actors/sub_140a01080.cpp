// name: Papyrus_Actor_IsPlayersLastRiddenHorse  // src: EXE (Papyrus native registration "Actor"."IsPlayersLastRiddenHorse")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140a01080_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a01080_unused;
extern "C" PlayerCharacter* DAT_143230778;
// sub_140a01080: compares *sub_1402f60c0(a3, tmp) against *(vfunc+0x8a0 of global) as dwords.
extern "C" bool sub_140a01080(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a01080_unused* unused /* src: GUESS (low) */, Actor* key /* src: GUESS (medium) */) {
    unsigned* expected;  // src: GUESS (medium)
    unsigned handleOut[6];  // src: GUESS (medium) // scratch buffer filled by the key-to-handle conversion
    char flag;  // src: GUESS (low)
    expected = (unsigned*)g_pPlayer->QLastRiddenMount(&flag);
    return *key->GetHandle(handleOut) == *expected;
}
