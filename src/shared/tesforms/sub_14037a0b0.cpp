// name: SetFormKnown_Execute  // src: EXE (script command table entry 142092b80 "SetFormKnown": its execute function)
// Zeroes a 512-byte buffer, resolves a form via sub_140344ca0, and prints a "Form %s set/not found" message.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void sscanf_d6b20(void* buf, const char* fmt, unsigned* out);  // 1402d6b20
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141b58584[];
extern "C" char DAT_141842548[];
extern "C" char DAT_141842554[];
extern "C" char DAT_141842560[];
extern "C" char DAT_141842578[];

extern "C" char sub_14037a0b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned playerKnows = 0;  // src: GUESS (medium) set by the parser, passed as the flag to SetPlayerKnows
    unsigned formId;  // src: GUESS (medium) parsed form ID, 0 when the name was used instead
    char pformString[512] /* name src: FO4_PDB */;  // name was: name (GUESS medium) message buffer, filled by the parser
    crt_memset(pformString, 0, 512);
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, pformString, &playerKnows)) {
        formId = 0;
        sscanf_d6b20(pformString, str_I, &formId);
        TESForm* form;  // src: GUESS (low)
        // A parsed numeric ID takes precedence over the name lookup.
        if (formId)
            form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
        else
            form = TESForm_GetFormByEditorID(pformString);  // src: GUESS (low)
        if (form) {
            form->SetPlayerKnows(playerKnows != 0);  // src: GUESS (low)
            ConsoleLog_PrintLine(g_pConsoleLog, str_FormSSetToS, pformString, playerKnows ? str_known : str_NotKnown);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, str_FormSNotFound, pformString);
        }
    }
    return 1;
}
