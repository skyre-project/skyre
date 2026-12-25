// name: SetItemValue_Execute  // src: EXE (script command table entry 142085520 "SetItemValue": its execute function)
// sub_14035f690: parse a value via sub_140344ca0; on success dyn-cast a3+0x40 to TESObject/TESValueForm, set value, and log if TLS debug byte +0x600 is set.
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESValueForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char* sub_1402f0b30_v(char* a);
#pragma comment(linker, "/alternatename:sub_1402f0b30_v=sub_1402f0b30")
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char desc_1420dbaa8[];
extern "C" char desc_1420dc470[];
extern "C" char str_14183e878[];

extern "C" char sub_14035f690(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int parsedValues[6];  // src: GUESS (medium) out-buffer for the parser
    parsedValues[0] = 0;
    bool result = Script_ParseParameters(apParameters, (char*)data, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedValues);
    if (result) {
        if (apRefObject) {
            TESBoundObject* objectRef = apRefObject->data.objectReference;  // src: GUESS (medium) field at +0x40
            if (objectRef) {
                TESValueForm* valueForm = (TESValueForm*)RTDynamicCast_a97da(objectRef, 0, desc_1420dbaa8, desc_1420dc470, 0);  // src: GUESS (medium)
                if (valueForm) {
                    valueForm->SetFormValue(parsedValues[0]);
                    char* tlsData = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) per-thread block
                    unsigned debugOff = 0x600;  // src: GUESS (medium) TLS debug flag offset
                    if (tlsData[debugOff] != 0) {
                        ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                        const char* refDescription = sub_1402f0b30_v((char*)apRefObject);  // src: GUESS (medium)
                        ConsoleLog_PrintLine(logStream, str_SHasBeenSetToAVALUEOfI, refDescription, parsedValues[0]);
                    }
                }
            }
        }
        return 1;
    }
    return result;
}

#pragma comment(linker, "/include:sub_1402f0b30")
