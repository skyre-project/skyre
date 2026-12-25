// name: StaticInit_LinkerProcessor_BSFixedString_1433d3b50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0ac0; used by BSScript::LinkerProcessor::LoadAndLinkClass sub_1414dece0)
// Calls sub_140eb0f90 on a global with a string, then tail-calls atexit(dtor_1417c0ac0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0ac0(void);
extern "C" char DAT_1433d3b50[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400ff0c0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)sEmptyStateNameC_3, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0ac0);
}
