// name: SetActorsAI_Execute  // src: EXE (script command table entry 1420865b0 "SetActorsAI": its execute function)
// sub_140360900: if a3 is an object (type byte 0x3E) and sub_140344ca0 succeeds, cast to Actor and log the processing On/Off state when the TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
#pragma comment(linker, "/alternatename:sub_1402f0b30_str=sub_1402f0b30")
extern "C" const char* sub_1402f0b30_str(char* a);
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_1417f4100[];
extern "C" char DAT_1417f40fc[];
extern "C" char DAT_14183dd98[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140360900(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* scriptOffset /* src: GUESS (medium) */) {
    TESForm* target = 0;  // src: GUESS (medium)
    if (form->formType == 0x3E)
        target = form;
    if (target) {
        int parsedValue;  // src: GUESS (low)
        char parsed = Script_ParseParameters(self, (char*)data, scriptOffset, form, secondRef, scriptObj, locals, &parsedValue);  // src: GUESS (high)
        if (!parsed)
            return parsed;  // src: GUESS (low)
        Actor* actor = (Actor*)RTDynamicCast_a97da(form, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (actor) {
            actor->SetAIEnabled(parsedValue != 0);
            unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
            ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
            if (tlsBase->systemOutput) {
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                const char* stateText = (actor->boolBits & 2) ? str_On : str_Off;  // src: GUESS (medium)
                const char* actorName = sub_1402f0b30_str((char*)actor);  // src: GUESS (medium)
                ConsoleLog_PrintLine(logger, str_SProcessingIsS, actorName, stateText);
            }
        }
    }
    return 1;
}

#pragma comment(linker, "/include:sub_1402f0b30")
