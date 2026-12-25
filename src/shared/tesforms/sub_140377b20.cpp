// name: CloseFile_Execute  // src: EXE (script command table entry 142090010 "CloseFile": its execute function)
// Resolves a filename via sub_140344ca0, closes the matching file, and logs closure/error when the TLS debug flag is set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESDataHandler;
struct TESFile;
struct TESObjectREFR;

extern "C" TESFile* TESDataHandler_GetListFile(TESDataHandler* self, const char* name);  // 1401bd730
extern "C" void TESDataHandler_SetClearingData(void* a, unsigned char b);  // 1401c2290
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char* DAT_14219ded8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

namespace {
__forceinline char tlsByte600() {
    char* base = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    return base[0x600];
}
}

extern "C" char sub_140377b20(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (medium)
    char pfilename[512] /* name src: FO4_PDB */;  // name was: fileName (GUESS high)
    pfilename[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, pfilename);  // src: GUESS (low)
    if (parsed) {
        if (pfilename[0]) {
            TESFile* file = TESDataHandler_GetListFile((TESDataHandler*)g_pTESDataHandler, pfilename);  // src: GUESS (medium)
            if (file) {
                TESDataHandler_SetClearingData(g_pTESDataHandler, 1);
                file->CloseTES(0);
                TESDataHandler_SetClearingData(g_pTESDataHandler, 0);
                if (tlsByte600())
                    ConsoleLog_PrintLine(g_pConsoleLog, "Closed file '%s'.", pfilename);
            } else if (tlsByte600()) {
                ConsoleLog_PrintLine(g_pConsoleLog, "ERR: Could not find file '%s'.", pfilename);
            }
        } else if (tlsByte600()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "ERR: No Filename.");
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
