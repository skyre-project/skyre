// name: GetIsFormType_Execute  // src: EXE (script command table entry 142086f60 "GetIsFormType": its execute function)
// Get Is Form Type: resolve form-type name via sub_140344ca0, match table entry, store 1.0 on match and log if TLS debug flag set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_142078218[];
extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1431dfb70;

extern "C" char sub_140353400(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsedOk;  // src: GUESS (medium)
    char nameBuf[520];  // src: GUESS (medium)
    *((long long*)afReturnValue) = 0;
    parsedOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, nameBuf);  // src: GUESS (low)
    if (parsedOk) {
        unsigned typeIndex = *(unsigned char*)((char*)apRefObject->data.objectReference + 0x1a);  // src: GUESS (medium)
        unsigned char* entry = *(unsigned char**)(g_pszNONE + typeIndex * 24);  // src: GUESS (medium)
        long long delta = nameBuf - (char*)entry;  // src: GUESS (medium)
        int ch;  // src: GUESS (low)
        int cmpDiff;  // src: GUESS (low)
        do {
            ch = (unsigned char)*((char*)entry + delta);
            cmpDiff = (int)*entry - ch;
            if (cmpDiff)
                break;
            ++entry;
        } while (ch);
        // Table entry matched: report the form type as true (1.0).
        if (!cmpDiff)
            *((long long*)afReturnValue) = 0x3FF0000000000000LL;
        if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600))
            ConsoleLog_PrintLine((void*)g_pConsoleLog, "Get Is Form Type >> %0.2f", *(double*)afReturnValue);
        return 1;
    }
    return parsedOk;  // src: GUESS (low)
}
