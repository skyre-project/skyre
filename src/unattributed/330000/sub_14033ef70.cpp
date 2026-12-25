// name: GetStolenItemValueNoCrime_Condition  // src: EXE (script command table entry 142085cf0 "GetStolenItemValueNoCrime": its condition function)
// Stores zeroed/converted double to *a4 when a2 set; logs value if TLS debug byte at +0x600 is set; returns 1.
#include "types/PlayerCharacter.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_14033ef70_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ef70_unusedArg;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned long DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_1418398e8[];

extern "C" char sub_14033ef70(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* key /* src: GUESS (low) */, Opaque_14033ef70_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *(long long*)outValue = 0;
    double value = 0.0;  // src: GUESS (medium)
    if (key) {
        value = (double)(long long)(unsigned int)g_pPlayer->GetStolenItemValueNoCrime((unsigned long long)key);
        *outValue = value;
    }
    // Debug log only when the TLS debug flag at +0x600 is set.
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_StolenItemValueNoCrimeIsF, value);
    return 1;
}
