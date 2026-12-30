// name: SameRaceAsPC_Condition  // src: EXE (script command table entry 142081470 "SameRaceAsPC": its condition function)
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140331450_selfBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331450_selfBase {
    unsigned char _pad_0[0x158];
    long long race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140331450_selfBase) == 0x160, "Struct_140331450_selfBase layout");
}
struct PlayerCharacter;

// Opaque_140331450_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331450_unusedArg2;

// Opaque_140331450_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331450_unusedArg3;
// SameRace check: sets *out to 1.0 bits when both actors share a race, logs under TLS debug flag; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837018[];

extern "C" char sub_140331450(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140331450_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_140331450_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
    Struct_140331450_selfBase* selfBase = 0;  // src: GUESS (medium)
    Struct_140331450_selfBase* playerBase = 0;  // src: GUESS (medium)
    double raceMatch;  // src: GUESS (medium)
    *((uint64_t*)outBits) = 0;
    // base object must be an NPC_ (form type 0x2b) for both sides
    if (self && *(char*)((char*)self->data.objectReference + 0x1a) == 0x2b)
        selfBase = (Struct_140331450_selfBase*)*(char**)&self->data.objectReference;
    if (playerRef && *(char*)((char*)playerRef->data.objectReference + 0x1a) == 0x2b)
        playerBase = (Struct_140331450_selfBase*)*(char**)&playerRef->data.objectReference;
    raceMatch = 0.0;
    if (selfBase && playerBase && selfBase->race == playerBase->race) {
        raceMatch = 1.0;
        *((uint64_t*)outBits) = 0x3FF0000000000000ULL;
    }
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_SameRaceF, raceMatch);
    return 1;
}
