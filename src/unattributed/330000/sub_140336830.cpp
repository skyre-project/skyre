// name: GetAmountSoldStolen_Condition  // src: EXE (script command table entry 1420825f0 "GetAmountSoldStolen": its condition function)
// sub_140336830: stores (double)g->[0x91c] into *a4, logs it via sub_14090f1b0 when TLS flag +0x600 is set, returns 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140336830_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336830_arg2;

// Opaque_140336830_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336830_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837ac8[];

extern "C" char sub_140336830(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140336830_arg2* arg2 /* src: GUESS (low) */, Opaque_140336830_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    *outValue = 0.0;
    double value = g_pPlayer->amountStolenSold;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    *outValue = value;
    // TLS flag +0x600 gates the debug log
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_AmountStolenThePlayerSoldF, value);
    return 1;
}
