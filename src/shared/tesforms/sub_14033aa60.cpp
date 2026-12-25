// name: IsInSameCurrentLocAsRef_Condition  // src: EXE (script command table entry 14208a700 "IsInSameCurrentLocAsRef": its condition function)
// sub_14033aa60: IsInSameCurrentLocAsRef-style check; writes 0.0/1.0 to *a4, logs when TLS flag 0x600 set.
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct TESObjectREFR;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool CompareRefFilteredCurrentLocations(TESObjectREFR*, TESObjectREFR*, BGSKeyword*);  // 140340650
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033aa60(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, BGSKeyword* context /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    // Result is stored as double bits: 0.0 or 1.0.
    *((unsigned long long*)outValue) = 0;
    if (CompareRefFilteredCurrentLocations(self, refB, context))
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
    // Debug log is gated by a per-thread flag bit (0x600).
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "IsInSameCurrentLocAsRef >> %0.2f", *(double*)outValue);
    return 1;
}
