// name: HasSameEditorLocAsRef_Condition  // src: EXE (script command table entry 1420822d0 "HasSameEditorLocAsRef": its condition function)
// HasSameEditorLocAsRef: sets *out to 1.0 when sub_1403406e0 succeeds, logs under TLS debug flag, returns true.
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct TESObjectREFR;

extern "C" bool CompareRefFilteredEditorLocations(TESObjectREFR*, TESObjectREFR*, BGSKeyword*);  // 1403406e0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418385f0[];

extern "C" char sub_14033a860(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* second /* src: GUESS (low) */, BGSKeyword* third /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    *(unsigned long long*)out = 0;
    if (CompareRefFilteredEditorLocations(self, second, third))
        *(unsigned long long*)out = 0x3ff0000000000000ULL;
    // TLS debug flag gates the log call
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasSameEditorLocAsRefF, *out);
    return 1;
}
