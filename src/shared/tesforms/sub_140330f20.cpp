// name: GetVampireFeed_Condition  // src: EXE (script command table entry 142083130 "GetVampireFeed": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140330f20_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330f20_a2;

// Opaque_140330f20_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330f20_a3;
// sub_140330f20: vampire-feed debug log; stores (double)(vcall result) into *a4 when a1 matches the global, returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837ca0[];

extern "C" char sub_140330f20(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140330f20_a2* a2 /* src: GUESS (low) */, Opaque_140330f20_a3* a3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    *outValue = 0.0;
    double feedValue = 0.0;  // src: GUESS (medium) value read from the vcall result
    if (self == g_pPlayer) {
        feedValue = (double)(int)(unsigned char)g_pPlayer->GetVampireFeed();
        *outValue = feedValue;
    }
    // per-thread flag at +0x600 gates the debug log
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerIsInVampireFeedActionF, feedValue);
    return 1;
}
