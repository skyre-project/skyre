// name: IsPlayersLastRiddenMount_Condition  // src: EXE (script command table entry 142085480 "IsPlayersLastRiddenMount": its condition function)
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140338570_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338570_arg2;

// Opaque_140338570_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338570_arg3;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140338570(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140338570_arg2* arg2 /* src: GUESS (low) */, Opaque_140338570_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    uint32_t lookupBuf[6];  // src: GUESS (low)
    char resultTag;  // src: GUESS (low)
    *((uint64_t*)result) = 0;
    uint32_t* entry = (uint32_t*)g_pPlayer->QLastRiddenMount(&resultTag);  // src: GUESS (low)
    uint32_t expected = *entry;  // src: GUESS (medium)
    // Set result to 1.0 (double bits) when the lookup matches the expected value.
    if (*self->GetHandle(lookupBuf) == expected)
        *((uint64_t*)result) = 0x3ff0000000000000ULL;
    return 1;
}
