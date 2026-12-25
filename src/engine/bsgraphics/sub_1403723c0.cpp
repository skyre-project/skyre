// name: OutputArchiveProfile_Execute  // src: EXE (script command table entry 14208f890 "OutputArchiveProfile": its execute function)
// sub_1403723c0: builds ArchiveProfile.txt path, ensures .txt suffix, logs archive profile output path.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" void* crt_strstr_a97e6(char*, const char*);  // 1415a97e6
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool ArchiveManager_OutputProfileStats(void*);  // 140eb73a0
extern "C" void* DAT_1431dfb70;

// Script::ParseParameters is sub_140344ca0; it fills the output path in Destination on success.
extern "C" char sub_1403723c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* parseArgA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char input[512] /* name src: FO4_PDB */;  // name was: Destination (GUESS medium) output path buffer
    strcpy_s(input, 0x200u, "ArchiveProfile.txt");
    // Fall back to the default name when no filename argument was parsed.
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, parseArgA, apContainer, apScript, apScriptLocals, input))
        strcpy_s(input, 0x200u, "ArchiveProfile.txt");
    // Append the .txt extension when the path does not already have it.
    if (!crt_strstr_a97e6(input, ".txt"))
        strcat_s(input, 0x200u, ".txt");
    if (ArchiveManager_OutputProfileStats(input))
        ConsoleLog_PrintLine(g_pConsoleLog, "Outputting Archive profile to file %s", input);
    else
        ConsoleLog_PrintLine(g_pConsoleLog, "Archive profiling is not enabled");
    return 1;
}
