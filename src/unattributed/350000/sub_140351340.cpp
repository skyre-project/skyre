// name: AddSpell_Execute  // src: EXE (script command table entry 14207f350 "AddSpell": its execute function)
// sub_140351340: checks spell add via sub_140344ca0, dynamic-casts to Actor, logs result and notifies.
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140351340_spellForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140351340_spellForm {
    unsigned char _pad_0[0x30];
    unsigned char fullName[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140351340_spellForm) == 0x38, "Struct_140351340_spellForm layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" bool Actor_AddSpell(Actor* a, long long b);  // 1406d3d60
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char str_14183e010[];
extern "C" char str_14183e028[];
extern "C" char str_141817260[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_1431dfb70;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1420ac158;

extern "C" char sub_140351340(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned long long spellResult[2];  // src: GUESS (medium) out buffer filled by ParseParameters
    spellResult[1] = 0xFFFFFFFFFFFFFFFEull;
    spellResult[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, spellResult);  // src: GUESS (low)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    if (apRefObject) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) Actor cast of ref
        if (actor) {
            char added = Actor_AddSpell(actor, spellResult[0]);  // src: GUESS (medium) AddSpell result
            Struct_140351340_spellForm* spellForm = (Struct_140351340_spellForm*)spellResult[0];  // src: GUESS (medium) spell form
            if (added) {
                *((long long*)afReturnValue) = 0x3FF0000000000000LL;
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log sink
                char* actorName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)actor);  // src: GUESS (medium) actor name
                char* formObj = (char*)&spellForm->fullName;  // src: GUESS (medium) form sub-object
                char* formVt = *(char**)formObj;  // src: GUESS (medium) vtable of form sub-object
                const char* formName = (*(const char* (**)(char*))(formVt + 0x28))(formObj);  // src: GUESS (medium) spell name
                ConsoleLog_PrintLine(logger, str_SpellSAddedToS, (void*)formName, (void*)actorName);
                if (((char*)actor) == g_pPlayer) {
                    struct Buf {
                        const char* p;
                        int n;
                    } strBuf;  // src: GUESS (medium) message string buffer
                    strBuf.p = nullptr;
                    strBuf.n = 0;
                    char* suffixArg = sAddItemtoSpellList;  // src: GUESS (low) extra format argument
                    char* formObj2 = (char*)spellResult[0] + 0x30;  // src: GUESS (medium) form sub-object
                    const char* formName2 = (*(const char* (**)(char*))((*(char**)formObj2) + 0x28))(formObj2);  // src: GUESS (medium) spell name
                    FormatString_27190(&strBuf.p, str_SS_copy4, (void*)formName2, suffixArg);
                    const char* msgBuf = strBuf.p;  // src: GUESS (medium) built message
                    const char* msgText = str_Empty_19;  // src: GUESS (low) message to show
                    if (msgBuf)
                        msgText = msgBuf;
                    SendHUDMessage_ShowHUDMessage(msgText, nullptr, true);
                    if (msgBuf) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate((void*)msgBuf, false);
                    }
                }
            } else {
                ConsoleLog* logger2 = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log sink
                char* actorName2 = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)actor);  // src: GUESS (medium) actor name
                char* formObj3 = (char*)&spellForm->fullName;  // src: GUESS (medium) form sub-object
                char* formVt3 = *(char**)formObj3;  // src: GUESS (medium) vtable of form sub-object
                const char* formName3 = (*(const char* (**)(char*))(formVt3 + 0x28))(formObj3);  // src: GUESS (medium) spell name
                ConsoleLog_PrintLine(logger2, str_SpellSNotAddedToS, (void*)formName3, (void*)actorName2);
            }
        }
    }
    return 1;
}
