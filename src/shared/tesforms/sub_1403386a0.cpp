// name: IsWin32_Condition  // src: EXE (script command table entry 142088d60 "IsWin32": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403386a0_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403386a0_arg1;

// Opaque_1403386a0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403386a0_arg2;

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" double DAT_141b5be38;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_1403386a0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403386a0_arg1* arg1 /* src: GUESS (low) */, Opaque_1403386a0_arg2* arg2 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *((unsigned long long*)result) = 0x3ff0000000000000ULL;  // writes 1.0 as double bits
    // per-thread flag at +0x600 enables the debug print
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "IsPC >> %1.0f", kDouble_1);
    return 1;
}
