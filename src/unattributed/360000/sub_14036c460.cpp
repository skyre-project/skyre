// name: RevertLeveledList_Execute  // src: EXE (script command table entry 14208c230 "RevertLeveledList": its execute function)
// Leveled-list script change check: fetches an object via sub_140344ca0 and logs status when the TLS debug flag is set.
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* TESLeveledList_GetFormAsLeveledList(void* p);  // 1401e9fc0
extern "C" void TESLeveledList_RemoveAllScriptAddedLeveledObjects(void* p);  // 1401e9ff0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183f1d8[];
extern "C" char str_14183f1b8[];

extern "C" char sub_14036c460(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESForm* /* src: FO4_PDB */ plevlistform /* name src: FO4_PDB */ = 0;  // name was: found (GUESS medium)
    *afReturnValue = 0;
    char status = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra1, apContainer, apScript, apScriptLocals, &plevlistform);  // src: GUESS (medium)
    if (status) {
        if (plevlistform) {
            MemoryManager* ext = (MemoryManager*)TESLeveledList_GetFormAsLeveledList(plevlistform);  // src: GUESS (low)
            if (ext) {
                TESLeveledList_RemoveAllScriptAddedLeveledObjects(ext);
                // TLS debug flag (thread-local slot, byte at +0x600) gates logging
                if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
                    ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_LeveldListScriptChangesRemoved);
                    return 1;
                }
            } else if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                const char* descr = plevlistform->GetFormEditorID();  // src: GUESS (medium)
                logSink->PrintLine(str_FormSIsNotALeveledList, descr);
            }
        }
        return 1;
    }
    return status;  // src: GUESS (low)
}
