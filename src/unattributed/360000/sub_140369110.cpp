// name: GetReceivedGiftValue_Execute  // src: EXE (script command table entry 14208b920 "GetReceivedGiftValue": its execute function)
// sub_140369110: stores float global (+0x8ec) as double to *a7; if TLS flag +0x600 set, logs value; returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140369110_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140369110_DAT_143230778 {
    unsigned char _pad_0[0x8EC];
    float takenGiftsValue;  // 8EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140369110_DAT_143230778) == 0x8F0, "Struct_140369110_DAT_143230778 layout");
}
struct PlayerCharacter;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140369110(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unk2 /* src: GUESS (low) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    float giftsFloat = ((Struct_140369110_DAT_143230778*)g_pPlayer)->takenGiftsValue;  // src: GUESS (medium)
    double giftsValue = giftsFloat;  // src: GUESS (medium)
    *outValue = giftsValue;
    // TLS flag +0x600 gates the debug log of the value
    if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, "value of taken gifts %0.2f ", giftsValue);
    return 1;
}
