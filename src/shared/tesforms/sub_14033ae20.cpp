// name: GetKeywordDataForLocation_Condition  // src: EXE (script command table entry 14208a7f0 "GetKeywordDataForLocation": its condition function)
// sub_14033ae20: GetKeywordDataForLocation wrapper; stores float result as double to *a4 and logs if TLS flag 0x600 set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838808[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033ae20(TESObjectREFR* self /* src: GUESS (low) */, BGSLocation* location /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {
    double value = 0.0;  // src: GUESS (medium)
    *result = 0.0;
    // Only query the keyword value when a location is supplied.
    if (location) {
        float keywordValue = location->GetKeywordData(keyword);  // src: GUESS (medium)
        value = keywordValue;
        *result = value;
    }
    // Per-thread slot; flag 0x600 enables the debug log.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    if (tlsBlock->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetKeywordDataForLocationF, value);
    }
    return 1;
}
