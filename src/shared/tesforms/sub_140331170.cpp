// name: SameRace_Condition  // src: EXE (script command table entry 14207f800 "SameRace": its condition function)
// SameRace check: sets *out to 1.0 bits when both actors' races match, logs under TLS debug flag, returns true.
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140331170_npcA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140331170_npcA {
    unsigned char _pad_0[0x158];
    unsigned long long race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140331170_npcA) == 0x160, "Struct_140331170_npcA layout");
}

// Opaque_140331170_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331170_unused3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837018[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140331170(TESObjectREFR* self /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */, Opaque_140331170_unused3* unused3 /* src: GUESS (low) */, double* outBits /* src: GUESS (high) */) {
    Struct_140331170_npcA* npcB = 0;  // src: GUESS (medium)
    Struct_140331170_npcA* npcA = 0;  // src: GUESS (medium)
    double sameRaceFlag;  // src: GUESS (medium)
    *((unsigned long long*)outBits) = 0;
    // Each actor's base record is at +0x40; only form type 0x2B is accepted.
    if (self && *(unsigned char*)((char*)self->data.objectReference + 0x1a) == 0x2b)
        npcA = (Struct_140331170_npcA*)*(char**)&self->data.objectReference;
    if (actorB && actorB->data.objectReference->formType == 0x2b)
        npcB = (Struct_140331170_npcA*)actorB->data.objectReference;
    sameRaceFlag = 0.0;
    // Compare the race pointers stored at +0x158 of each base record.
    if (npcA && npcB && npcA->race == npcB->race) {
        sameRaceFlag = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // Log only when the thread-local debug flag at +0x600 is set.
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_SameRaceF, sameRaceFlag);
    return 1;
}
