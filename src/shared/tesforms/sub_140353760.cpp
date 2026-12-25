// name: CopySaves_Execute  // src: EXE (script command table entry 142090b00 "CopySaves": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "skd_ints.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <string.h>
// Copies a global name into a local buffer, dispatches via sub_140344ca0, then sets a flag on the "ms" match.
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct BGSSaveLoadManager;

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BGSSaveLoadManager_CopySaveGames(void* self, bool v);  // 140624ff0
extern "C" char DAT_141b58020[];
extern "C" BGSSaveLoadManager* DAT_143223e60;

extern "C" char sub_140353760(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char commandName[520];  // src: GUESS (medium) (copy of global name, used as dispatch key)
    s64 index = 0;  // src: GUESS (high)
    char ch;  // src: GUESS (high)
    do {
        ch = str_Empty_19[index];
        commandName[index++] = ch;
    } while (ch);

    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, commandName);  // src: GUESS (medium)
    if (parsed) {
        if (pSaveLoadManager) {
            if (!_stricmp(commandName, "ms")) {
                BGSSaveLoadManager_CopySaveGames(pSaveLoadManager, 1);
                return 1;
            }
            BGSSaveLoadManager_CopySaveGames(pSaveLoadManager, 0);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
