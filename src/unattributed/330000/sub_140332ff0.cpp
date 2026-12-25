// name: IsOverEncumbered_Condition  // src: EXE (script command table entry 14208cff0 "IsOverEncumbered": its condition function)
// Encumbrance state check for an actor reference: writes 0.0/1.0 to *a4, logs a message via TLS-gated path, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <math.h>
#include <intrin.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct Actor;

extern "C" bool Actor_IsOverEncumbered(Actor* x);  // 140685fc0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839dd8[];
extern "C" char DAT_141839df8[];
extern "C" char DAT_141839e20[];

extern "C" char sub_140332ff0(TESObjectREFR* self /* src: GUESS (high) */, long long unusedA2 /* src: GUESS (low) */, long long unusedA3 /* src: GUESS (low) */, double* encumberedOut /* src: GUESS (medium) */) {
    TESObjectREFR* actorFormRef = 0;  // src: GUESS (medium)
    double encumbered = 0.0;  // src: GUESS (medium)
    *encumberedOut = 0.0;
    if (self) {
        TESObjectREFR* candidate = 0;  // src: GUESS (medium)
        // form type byte at +0x1a == 0x3e (actor) gates the encumbrance query
        if (((char*)self)[0x1a] == 0x3e) candidate = self;
        // Actor::IsOverEncumbered
        if (candidate && Actor_IsOverEncumbered((Actor*)candidate)) encumbered = 1.0;
    }
    *encumberedOut = encumbered;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsValues = (char*)tlsArray[tlsIndex];  // src: GUESS (medium)
    if (tlsValues[0x600]) {
        if (fabs(encumbered) > 0.0001) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            // TESObjectREFR::GetDisplayFullName
            char* displayName = (char*)self->GetDisplayFullName();  // src: GUESS (high)
            logger->PrintLine(str_ActorSIsOverEncumbered, displayName);
            return 1;
        }
        if (self) {
            if (((char*)self)[0x1a] == 0x3e) actorFormRef = self;
            if (actorFormRef) {
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                // TESObjectREFR::GetDisplayFullName
                char* displayName = (char*)self->GetDisplayFullName();  // src: GUESS (high)
                logger->PrintLine(str_ActorSIsNotOverencumbered, displayName);
                return 1;
            }
        }
        ConsoleLog_PrintLine(g_pConsoleLog, str_InvalidReference);
    }
    return 1;
}
