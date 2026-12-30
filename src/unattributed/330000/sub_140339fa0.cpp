// name: GetActorsInHigh_Condition  // src: EXE (script command table entry 1420897b0 "GetActorsInHigh": its condition function)
// sub_140339fa0: stores float value of GetActorsInHigh counter into *out; debug-logs it if TLS flag +0x600 set; returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ProcessLists.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140339fa0_unk1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339fa0_unk1;

// Opaque_140339fa0_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339fa0_unk2;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838468[];

extern "C" char sub_140339fa0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140339fa0_unk1* unk1 /* src: GUESS (low) */, Opaque_140339fa0_unk2* unk2 /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    *out = 0.0;
    ProcessLists* counterOwner = ProcessLists_pInstance;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    double counterValue = (double)(float)counterOwner->numberHighActors;  // src: GUESS (medium)
    *out = counterValue;
    // debug log only when the thread's flag at +0x600 is set
    if (tlsBlock->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetActorsInHighF, counterValue);
    }
    return 1;
}
