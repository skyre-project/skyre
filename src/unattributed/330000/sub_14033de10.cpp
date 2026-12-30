// name: IsInFavorState_Condition  // src: EXE (script command table entry 14208b100 "IsInFavorState": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418395f0[];
extern "C" unsigned char Actor_GetCommandState(Actor* a);  // 140687f30
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
// Returns 1 always; *result receives 1.0 when obj has type byte 0x3e and the predicate passes.
extern "C" char sub_14033de10(TESObjectREFR* self /* src: GUESS (medium) */, s64 unusedA /* src: GUESS (low) */, s64 unusedB /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *result = 0.0;
    TESObjectREFR* form = 0;  // src: GUESS (medium)
    if (self && self->formType == 0x3e)
        form = self;
    double flag;  // src: GUESS (medium)
    if (form && Actor_GetCommandState((Actor*)form))
        flag = 1.0;
    else
        flag = 0.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *result = flag;
    // Debug trace when the per-thread flag at +0x600 is set.
    if (tlsBase[tlsIndex]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_FavorStateF, flag);
    return 1;
}
