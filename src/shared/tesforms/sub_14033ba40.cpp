// name: GetRefTypeDeadCount_Condition  // src: EXE (script command table entry 14208a340 "GetRefTypeDeadCount": its condition function)
// sub_14033ba40: stores (double)(float)(int)sub_14029a870(...) to *a4; logs "Loc Dead Count" if TLS+0x600 flag set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLocationRefType.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838b58[];

extern "C" char sub_14033ba40(TESObjectREFR* self /* src: GUESS (low) */, BGSLocation* refBase /* src: GUESS (low) */, BGSLocationRefType* key /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = 0.0;
    if (refBase) {
        if (key) {
            float value = (float)(unsigned int)refBase->GetRefTypeFlagValueCount(key, 0, 1, nullptr, 1, 0);  // src: GUESS (medium)
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            *outValue = value;
            if (tls->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_LocDeadCountF, (double)value);
        }
    }
    return 1;
}
