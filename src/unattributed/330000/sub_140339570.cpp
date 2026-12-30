// name: GetPlayerTeammate_Condition  // src: EXE (script command table entry 142087820 "GetPlayerTeammate": its condition function)
// sub_140339570: sets *a4 to 1.0 bits when a1 is a 0x3E-tagged object with flag 0x4000000, logs via TLS-gated call, returns 1
#include "types/Character.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_140339570_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339570_a2;

// Opaque_140339570_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339570_a3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838128[];
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;

extern "C" char sub_140339570(TESObjectREFR* self, Opaque_140339570_a2* a2 /* src: GUESS (low) */, Opaque_140339570_a3* a3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    Character* actorRef = 0;  // src: GUESS (medium) (object cast to the 0x3E form type) [retyped actorRef -> Character: GUESS (confidence: medium), read off the code]
    *((unsigned long long*)outBits) = 0;
    if (self) {
        if (self->formType == FormType::kActorCharacter)
            actorRef = (Character*)self;
        if (actorRef) {
            double logArg = 0.0;  // src: GUESS (low) (value passed to the log call)
            // flag bit 26 of the word at +0xE8 selects 1.0
            if ((unsigned char)(actorRef->boolBits >> 26) & 1) {
                logArg = kDouble_1;
                *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
            }
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local block)
            // log only when the TLS debug flag at +0x600 is set
            if (tlsData->systemOutput) {
                ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerTeammateD, (int)logArg);
            }
        }
    }
    return 1;
}
