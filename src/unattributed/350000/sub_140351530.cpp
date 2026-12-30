// name: RemoveSpell_Execute  // src: EXE (script command table entry 14207f3a0 "RemoveSpell": its execute function)
// Spell removal: query via sub_140344ca0, cast ref to Actor, set result and log "removed"/"not found".
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct Actor;
struct SpellItem;
struct TESObjectREFR;

namespace {
// Struct_140351530_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140351530_unk30 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140351530_unk30) == 0x30, "Struct_140351530_unk30 layout");
}

namespace {
// Struct_140351530_queryHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140351530_queryHandle {
    unsigned char _pad_0[0x30];
    Struct_140351530_unk30* fullName;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140351530_queryHandle) == 0x38, "Struct_140351530_queryHandle layout");
}
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool Actor_RemoveSpell(Actor* a, SpellItem* b);  // 1406d3f70
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_14183e048[];
extern "C" char DAT_14183e068[];
extern "C" char* DAT_1431dfb70;

extern "C" char sub_140351530(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Struct_140351530_queryHandle* queryHandle = 0;  // src: GUESS (medium) (out-param of script query)
    char queryOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &queryHandle);  // src: GUESS (medium) (set by the query)
    if (queryOk) {
        if (apRefObject) {
            Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (cast to Actor)
            if (actor) {
                Struct_140351530_queryHandle* refObj = queryHandle;  // src: GUESS (medium) (query result object)
                if (Actor_RemoveSpell(actor, (SpellItem*)queryHandle)) {
                    *((long long*)afReturnValue) = 0x3FF0000000000000LL;
                    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (global log sink)
                    char* actorName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)actor);  // src: GUESS (low)
                    char* refName = (*(char* (**)(void*))(refObj->fullName)->unk28)(&refObj->fullName);  // src: GUESS (low)
                    ConsoleLog_PrintLine(logger, str_SpellSRemovedFromS, refName, actorName);
                } else {
                    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (global log sink)
                    char* actorName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)actor);  // src: GUESS (low)
                    char* refName = (*(char* (**)(void*))(refObj->fullName)->unk28)(&refObj->fullName);  // src: GUESS (low)
                    ConsoleLog_PrintLine(logger, str_SpellSNotFoundInS, refName, actorName);
                }
            }
        }
        return 1;
    }
    return queryOk;  // src: GUESS (low)
}
