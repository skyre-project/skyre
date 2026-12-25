// name: GetIsClassDefault_Condition  // src: EXE (script command table entry 1420831d0 "GetIsClassDefault": its condition function)
// sub_140337420: sets *out to 1.0 if a2 is a class-type (tag 0xA) matching the global, then conditionally logs "GetIsClass >> %0.2f".
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140337420_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337420_extra;

extern "C" char* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long PlayerCharacter_CalculateClassCharGen(char* a);  // 1407517a0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140337420(TESObjectREFR* arData /* name src: FO4_PDB */, char* apParam1 /* name src: FO4_PDB */, Opaque_140337420_extra* apParam2 /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */) {
    char* matchedClass = 0;  // src: GUESS (medium)
    *((unsigned long long*)afReturnValue) = 0;
    unsigned long long classGlobal = PlayerCharacter_CalculateClassCharGen(g_pPlayer);  // src: GUESS (medium)
    if (apParam1 && *(apParam1 + 0x1A) == 0xA)
        matchedClass = apParam1;
    if (classGlobal == (unsigned long long)matchedClass)
        *((unsigned long long*)afReturnValue) = 0x3FF0000000000000ULL;
    // Log only when the debug/console flag in the thread-local slot is set.
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsClass >> %0.2f", *(double*)afReturnValue);
    return 1;
}
