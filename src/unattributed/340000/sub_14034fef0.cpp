// name: SetEssential_Execute  // src: EXE (script command table entry 14207eb80 "SetEssential": its execute function)
// sub_14034fef0: calls sub_140344ca0 with a v11 out-slot; on success sends SetEssential debug output via TLS-gated log
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESActorBaseData;

namespace {
// Struct_14034fef0_scriptRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034fef0_scriptRef {
    unsigned char _pad_0[0x30];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034fef0_scriptRef) == 0x38, "Struct_14034fef0_scriptRef layout");
}

extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e450[];
extern "C" char DAT_14183e460[];
extern "C" char DAT_14183e470[];

extern "C" char sub_14034fef0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* outRef /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    Struct_14034fef0_scriptRef* scriptRef = 0;  // src: GUESS (medium) (out-slot filled by sub_140344ca0)
    int parseFlag = 0;  // src: GUESS (medium) (out-slot filled by sub_140344ca0)
    *outRef = 0;
    char parsed = Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, scriptObj, (long long)locals, &scriptRef, &parseFlag);  // src: GUESS (low)
    if (parsed) {
        if (scriptRef) {
            // essential flag is derived from the parsed value; a positive value also sets bit 0x800
            char essential = parseFlag > 0;  // src: GUESS (medium) (flag gates the SetEssential call)
            if (parseFlag > 0)
                TESActorBaseData_SetFlagBit((TESActorBaseData*)&scriptRef->actorData, 0x800, 0, 1);  // TESActorBaseData::SetFlagBit
            TESActorBaseData_SetFlagBit((TESActorBaseData*)&scriptRef->actorData, 2, essential, 1);  // TESActorBaseData::SetFlagBit
            // debug output only when the TLS-held flag at +0x600 is set
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (debug log target)
                const char* name = (*(const char* (**)(void*))(*(char**)scriptRef + 0x190))(scriptRef);  // src: GUESS (low) (name from virtual call)
                ConsoleLog_PrintLine(logHandle, str_SetEssentialSIsS, (void*)name, essential ? (void*)str_Essential : (void*)str_NotEssential);  // ConsoleLog::PrintLine
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
