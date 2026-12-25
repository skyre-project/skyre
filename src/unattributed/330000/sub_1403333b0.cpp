// name: IsHostileToActor_Condition  // src: EXE (script command table entry 14208cb40 "IsHostileToActor": its condition function)
// IsHostileToActor-style check: classify two actors, store result as double, optional debug log, return true.
// Calls sub_14068c9d0 (Actor::GetHostileToActor).
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403333b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403333b0_ctx;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837358[];

extern "C" char sub_1403333b0(TESObjectREFR* self /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */, Opaque_1403333b0_ctx* ctx /* src: GUESS (low) */, double* outHostile /* src: GUESS (medium) */) {
    Actor* validA = 0;  // src: GUESS (medium) // actorA only if its byte at 0x1a is 0x3e [retyped validA -> Actor: GUESS (confidence: medium), read off the code]
    Actor* validB = 0;  // src: GUESS (medium) // actorB only if its byte at 0x1a is 0x3e
    if (actorB && (char)actorB->formType == 0x3e)
        validB = actorB;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            validA = (Actor*)self;
        if (validA && validB)
            *outHostile = (double)(int)(unsigned char)validA->GetHostileToActor(validB);
    }
    // debug log gated by a per-thread flag byte
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsHostileToActorI, (int)*outHostile);
    return 1;
}
