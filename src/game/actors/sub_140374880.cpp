// name: ShowQuestAliases_Execute  // src: EXE (script command table entry 14208d2c0 "ShowQuestAliases": its execute function)
// Console command ShowQuestAliases: prints the aliases of the quest given as its argument.
#include "types/TESQuest.h"
struct SCRIPT_PARAMETER;
struct SCRIPT_FUNCTION__ScriptData;
struct TESObjectREFR;
struct Script;
struct ScriptLocals;
struct TESQuest;

// Script::ParseParameters: reads the command's arguments into the variables behind `locals`
extern "C" bool Script_ParseParameters(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* compiled, int* offset, TESObjectREFR* reference,
                                       TESObjectREFR* container, Script* script, ScriptLocals* locals, ...);

extern "C" bool sub_140374880(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */,
                              TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */,
                              Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */,
                              double* /*afReturnValue*/, int* auiOffset /* name src: FO4_PDB */) {
    TESQuest* quest = nullptr;
    if (!Script_ParseParameters(apParameters, apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &quest))
        return false;
    if (quest)
        quest->OutputAliases();
    return true;
}
