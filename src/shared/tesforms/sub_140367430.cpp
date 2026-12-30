// name: GetReplacedItemType_Execute  // src: EXE (script command table entry 14208ba10 "GetReplacedItemType": its execute function)
// sub_140367430: forwards 8 args to sub_140344ca0; on success calls sub_14033b6f0 and, if TLS debug flag 0x600 is set, logs the item type via sub_14090f1b0.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char GetReplacedItemType_Condition_3b6f0(TESForm* a, void* b, void* c, void* d);  // 14033b6f0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
typedef void* (*GetFn)(char*);
}

extern "C" char sub_140367430(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (low) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    int parsed[6];  // src: GUESS (medium)
    if (!Script_ParseParameters(self, (char*)data, offset, form, param4, script, ctx, parsed))
        return 0;
    GetReplacedItemType_Condition_3b6f0(form, (void*)parsed[0], 0, outValue);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    // TLS debug flag 0x600 gates the item-type log line
    if (tlsData->systemOutput) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        void* itemTypeName = TESObjectREFR_GetBaseFullName(form);  // src: GUESS (medium)
        ConsoleLog_PrintLine(logger, "'%s' item type %.0f", itemTypeName, *outValue);
    }
    return 1;
}
