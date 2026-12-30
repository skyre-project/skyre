// name: GetShouldHelp_Condition  // src: EXE (script command table entry 14208c6e0 "GetShouldHelp": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

// Opaque_140333440_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333440_ctx;
extern "C" bool Actor_GetShouldHelp(Actor* viewer, Actor* target);  // 14068c6b0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char sub_140333440(TESObjectREFR* self /* src: GUESS (low) */, char* rhsRef /* src: GUESS (low) */, Opaque_140333440_ctx* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* validRhs = 0;  // src: GUESS (low)
    char* validLhs = 0;  // src: GUESS (low)
    *outValue = 0.0;
    if (rhsRef && rhsRef[0x1a] == 0x3e) validLhs = rhsRef;
    if (self && ((char*)self)[0x1a] == 0x3e) validRhs = self;
    double flag = 0.0;  // src: GUESS (low)
    // both refs must be valid; hostility check (Actor::GetHostileToActor per known names)
    if (validRhs && validLhs) {
        flag = (double)(unsigned char)Actor_GetShouldHelp((Actor*)validRhs, (Actor*)validLhs);
        *outValue = flag;
    }
    // per-thread debug-enable flag at offset 0x600 of the TLS block
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetShouldHelp >> %i", (int)flag);
    return 1;
}
