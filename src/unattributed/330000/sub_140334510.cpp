// name: GetIsAlerted_Condition  // src: EXE (script command table entry 142080700 "GetIsAlerted": its condition function)
// GetIsAlerted-style helper: zero out-double, query actor flag, store as double, conditional debug log.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140334510_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334510_unused2;

// Opaque_140334510_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334510_unused3;

extern "C" unsigned char Actor_GetAlert(char* a);  // 140675560
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418375f8[];

extern "C" char sub_140334510(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140334510_unused2* unused2 /* src: GUESS (low) */, Opaque_140334510_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* checkedActor = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (self) {
        // Only proceed for objects whose byte at 0x1A is 0x3E.
        if (self->formType == 0x3e) checkedActor = self;
        if (checkedActor) {
            double alertFlag = (double)(unsigned char)Actor_GetAlert((char*)self);  // src: GUESS (medium)
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            *outValue = alertFlag;
            // Debug log only when the flag at 0x600 in the thread-local block is set.
            if (tls->systemOutput) ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsAlertedF, alertFlag);
        }
    }
    return 1;
}
