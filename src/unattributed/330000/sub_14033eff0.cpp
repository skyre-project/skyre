// name: GetStolenItemValue_Condition  // src: EXE (script command table entry 142085f20 "GetStolenItemValue": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_14033eff0_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eff0_tlsBlock;

// Opaque_14033eff0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eff0_unusedArg;
// sub_14033eff0: stores a 0.0-based stolen-item value into *a4 and logs it if the TLS flag at +0x600 is set; returns 1.
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int PlayerCharacter_GetStolenItemValueCrime(void* a, long long);  // 140759680
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033eff0(TESObjectREFR* self /* src: GUESS (low) */, long long itemHandle /* src: GUESS (low) */, Opaque_14033eff0_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = 0.0;
    double value = 0.0;  // src: GUESS (medium)
    if (itemHandle) {
        value = (double)(long long)PlayerCharacter_GetStolenItemValueCrime(g_pPlayer, itemHandle);
        *outValue = value;
    }
    // Per-thread data block from the TLS array, indexed by the module's TLS slot.
    Opaque_14033eff0_tlsBlock* tlsBlock = (Opaque_14033eff0_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsData = ((char**)tlsBlock)[g_tls_index];  // src: GUESS (medium)
    // Logging is gated by a per-thread debug flag at +0x600.
    if (*(tlsData + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "Stolen Item Value Crime is >> %0.2f", value);
    return 1;
}
