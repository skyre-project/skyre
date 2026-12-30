// name: GetGiftGivenValue_Execute  // src: EXE (script command table entry 14208b970 "GetGiftGivenValue": its execute function)
// sub_140369180: store float gift value as double to *a7; if TLS flag +0x600 set, log it; return true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140369180_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140369180_DAT_143230778 {
    unsigned char _pad_0[0x8E8];
    float givenGiftsValue;  // 8E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140369180_DAT_143230778) == 0x8EC, "Struct_140369180_DAT_143230778 layout");
}
struct PlayerCharacter;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ef18[];

extern "C" char sub_140369180(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* unusedArg3 /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index
    double giftValue = ((Struct_140369180_DAT_143230778*)g_pPlayer)->givenGiftsValue;  // src: GUESS (medium) float widened to double
    *outValue = giftValue;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ValueOfGivenGiftsF, giftValue);
    return 1;
}
