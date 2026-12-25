// name: GetOpenState_Condition  // src: EXE (script command table entry 142081ba0 "GetOpenState": its condition function)
// GetOpenState: writes float-rounded state value to *a4, optionally logs it via TLS flag 0x600, returns 1.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int BGSOpenCloseForm_GetOpenState(TESObjectREFR* a);  // 1401da110
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141837a20[];

extern "C" char sub_140336170(TESObjectREFR* self /* src: GUESS (medium) */, s64 unused2 /* src: GUESS (low) */, s64 unused3 /* src: GUESS (low) */, double* outState /* src: GUESS (high) */) {
    *outState = 0.0;
    double openState = 0.0;  // src: GUESS (medium)
    if (self) {
        openState = (double)(float)BGSOpenCloseForm_GetOpenState(self);
        *outState = openState;
    }
    if (((char*)*((void**)__readgsqword(0x58) + g_tls_index))[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetOpenStateF, openState);
    return 1;
}
