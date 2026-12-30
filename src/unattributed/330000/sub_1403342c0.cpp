// name: GetGlobalValue_Condition  // src: EXE (script command table entry 1420801b0 "GetGlobalValue": its condition function)
// sub_1403342c0: store float at obj+0x34 (type 9) as double into *out (default -1.0), debug-log if TLS flag set; returns 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/TESGlobal.h"
#include "global_names.h"  // global names

// Opaque_1403342c0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403342c0_unused3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837530[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403342c0(TESObjectREFR* self /* src: GUESS (low) */, TESGlobal* form /* src: GUESS (high) */, Opaque_1403342c0_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    *(unsigned long long*)outValue = 0xBFF0000000000000ULL;
    TESGlobal* globalForm = 0;  // src: GUESS (medium) form only if it is a global-type form [retyped globalForm -> TESGlobal: GUESS (confidence: medium), read off the code]
    if (form && form->formType == FormType::kGlobal)
        globalForm = form;
    double value = -1.0;  // src: GUESS (medium) default when no global form
    if (globalForm) {
        value = globalForm->value;
        *outValue = value;
    }
    // TLS slot holds a per-thread flag block; byte 0x600 gates the debug log
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetGlobalValueF, value);
    return 1;
}
