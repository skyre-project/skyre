// name: Script::BuildMessageBoxStringFromParameters  // src: LE_MAP (?BuildMessageBoxStringFromParameters@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI1AAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// flags: /Ot
// 0x14034c7c0 — ObScript runtime: build a formatted message string.
// Reads an i16 argument count from the compiled data at *offset, evaluates that
// many numeric expressions (sub_1403455a0) into a double[10], then either
// sprintf-formats `fmt` with all ten values into `out` (when fmt has format
// specifiers, sub_140324370) or copies `fmt` verbatim.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "simple_list_string_heap_helpers.h"
struct Script;
struct ScriptLocals;
struct TESObjectREFR;

extern "C" bool Script_GetValue(void* outValue, void* data, void* offset, TESObjectREFR* a4, TESObjectREFR* a5, Script* a6, ScriptLocals* a7, char a8);  // 1403455a0: evaluate expression
extern "C" bool BGSMessage_IsValidMessageText(const char* fmt);  // 140324370: has format specifiers
extern "C" void FormatString_27190(BSString* out, const char* fmt, ...);  // 140127190: BSString::SPrintf

extern "C" bool sub_14034c7c0(void* /*unused*/, const u8* data, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, void* /*unused*/, u32* offset, const char* fmt, BSString* out) {
    // Argument count is a 16-bit value stored in the compiled script data.
    short count = *reinterpret_cast<const short*>(data + *offset);  // src: GUESS (medium)
    *offset += 2;
    double args[10];  // src: GUESS (medium) (ten values passed to sprintf)
    memset(args, 0, sizeof(args));
    for (short i = 0; i < count; ++i) {  // src: GUESS (high)
        args[i] = 0;
        if (!Script_GetValue(&args[i], (void*)data, offset, reference, secondRef, scriptObj, locals, true))
            return false;
    }
    if (BGSMessage_IsValidMessageText(fmt))
        FormatString_27190(out, fmt, args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7],
                           args[8], args[9]);
    else
        out->Set(fmt);
    return true;
}
