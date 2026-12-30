// name: IsFurnitureEntryType_Condition  // src: EXE (script command table entry 14208aa70 "IsFurnitureEntryType": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;

// Opaque_14033b110_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b110_unused3;
// sub_14033b110: checks a1 type byte 0x3E, sets *a4 to 1.0 on mask match, TLS-gated debug print, returns 1
extern "C" unsigned int sub_1406a1020(Actor* a);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033b110(TESObjectREFR* self /* src: GUESS (medium) */, int mask /* src: GUESS (low) */, Opaque_14033b110_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Actor* matched = 0;  // src: GUESS (medium) form pointer when type byte matches
    *((unsigned long long*)outValue) = 0;
    if (self) {
        if (self->formType == 0x3e)  // formType byte, matches type 0x3E
            matched = (Actor*)self;
        if (matched) {
            if (sub_1406a1020(matched) & mask)
                *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
            ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low) thread-local block
            if (tls->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, "IsFurnitureEntryType >> %0.2f", *(double*)outValue);
        }
    }
    return 1;
}
