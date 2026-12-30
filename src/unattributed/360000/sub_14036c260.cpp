// name: AddFormToLeveledList_Execute  // src: EXE (script command table entry 14208c1e0 "AddFormToLeveledList": its execute function)
// sub_14036c260: AddToLeveledList script command handler
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESLeveledList.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESLeveledList;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* TESLeveledList_GetFormAsLeveledList(void* form);  // 1401e9fc0
extern "C" void TESLeveledList_AddScriptAddedLeveledObject(TESLeveledList* leveledList, TESForm* listForm, unsigned short level, unsigned short count, TESForm* formToAdd);  // 1401ea230
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_14183f130[];
extern "C" char str_14183f188[];
extern "C" char str_14183f1b8[];
extern "C" void* DAT_142078218[];
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_14036c260(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* result, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESForm* plevlistform /* name src: FO4_PDB */ = nullptr;  // name was: listForm (GUESS medium) base form that owns the leveled list
    unsigned char* formToAdd = nullptr;  // src: GUESS (medium) form being added; byte 0x1a is its type index
    unsigned int level = 0;  // src: GUESS (medium) level parsed from the script
    unsigned int count = 0;  // src: GUESS (medium) count parsed from the script
    *result = 0;

    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &plevlistform, &formToAdd, &level, &count))
        return false;

    if (plevlistform && formToAdd && count) {
        TESLeveledList* leveledList = (TESLeveledList*)TESLeveledList_GetFormAsLeveledList(plevlistform);  // src: GUESS (medium) leveled list from the base form
        if (leveledList) {
            // vtbl slot 7: whether the list accepts this type index
            if (((bool (*)(void*, unsigned int))(*(TESLeveledList_vtbl**)(leveledList))->GetCanContainFormsOfType)(leveledList, formToAdd[0x1a])) {
                TESLeveledList_AddScriptAddedLeveledObject(leveledList, plevlistform, level, count, (TESForm*)formToAdd);
                if (tls_systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, str_FormAdded);
                }
            } else if (tls_systemOutput) {
                ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (high) console output target
                void* typeName = g_pszNONE[(size_t)formToAdd[0x1a] * 3];  // src: GUESS (medium) type name for the rejection message
                void* formName = ((void* (*)(void*))(*(TESForm_vtbl**)plevlistform)->GetFormEditorID)(plevlistform);  // src: GUESS (medium) display name of listForm
                ConsoleLog_PrintLine(console, str_LeveledListSCannotHoldFormsOfTypeS, formName, typeName);
            }
        } else if (tls_systemOutput) {
            ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (high) console output target
            void* formName = ((void* (*)(void*))(*(TESForm_vtbl**)plevlistform)->GetFormEditorID)(plevlistform);  // src: GUESS (medium) display name of listForm
            console->PrintLine(str_FormSIsNotALeveledList, formName);
        }
    }

    return true;
}
