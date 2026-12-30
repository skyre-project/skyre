// name: HasBeenEaten_Condition  // src: EXE (script command table entry 142081240 "HasBeenEaten": its condition function)
// sub_14032fbb0: sets *a4 to 1.0 when a1 is an eaten actor (byte 0x3E at +0x1A, sub_140686520 true); logs under TLS flag +0x600; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

// Opaque_14032fbb0_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fbb0_unusedA;

// Opaque_14032fbb0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fbb0_unusedB;

extern "C" char Actor_GetHasBeenEaten(Actor* a);  // 140686520
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141837d20[];

extern "C" char sub_14032fbb0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14032fbb0_unusedA* unusedA /* src: GUESS (low) */, Opaque_14032fbb0_unusedB* unusedB /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* eatenActor = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    // byte 0x3E at +0x1A marks the actor as being eaten
    if (((char*)self)[0x1a] == 0x3e)
        eatenActor = self;
    if (eatenActor && Actor_GetHasBeenEaten((Actor*)eatenActor))
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
    // TLS block lookup for the per-thread logging flag
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ActorHasBeenEatenF, *(double*)outValue);
    return 1;
}
