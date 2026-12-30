// name: SetNPCWeight_Execute  // src: EXE (script command table entry 142092310 "SetNPCWeight": its execute function)
// sub_14037a6f0: parse script params, look up "bUseFaceGenPreprocessedHeads:General" flag, toggle around sub_140739a40.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Actor;
struct TESActorBase;
struct TESObjectREFR;

namespace {
// Struct_14037a6f0_actorData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14037a6f0_actorData {
    unsigned char _pad_0[0x1FC];
    float preprocessedValue;  // 1FC  src: GUESS (low)
};
static_assert(sizeof(Struct_14037a6f0_actorData) == 0x200, "Struct_14037a6f0_actorData layout");
}

namespace {
// Struct_14037a6f0_flagEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037a6f0_flagEntry {
    unsigned char _pad_0[0x8];
    unsigned char settingValue;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* settingName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14037a6f0_flagEntry) == 0x18, "Struct_14037a6f0_flagEntry layout");
}

namespace {
// Struct_14037a6f0_settingNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037a6f0_settingNode {
    unsigned long long setting;           // 00  src: GUESS (low)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14037a6f0_settingNode) == 0x10, "Struct_14037a6f0_settingNode layout");
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" void Actor_DoReset3D(void* actor, bool update);  // 140739a40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037a6f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, int* aruiOffset /* name src: FO4_PDB */) {
    float preprocessedValue = 0.0f;  // src: GUESS (low) out-param of ParseParameters, stored into node+0x1FC
    Struct_14037a6f0_flagEntry* flagEntry = 0;  // src: GUESS (medium) matched setting record
    TESForm* actor = 0;  // src: GUESS (medium) passed to Actor::DoReset3D
    Struct_14037a6f0_actorData* actorData;  // src: GUESS (medium) result of sub_14069dcd0 on actor
    Struct_14037a6f0_actorData* npcData;  // src: GUESS (medium) same value, written to +0x1FC
    Struct_14037a6f0_settingNode* settingNode;  // src: GUESS (low) cursor into settings list
    unsigned long long** nextNode;  // src: GUESS (low) next link of settingNode
    Struct_14037a6f0_flagEntry* setting;  // src: GUESS (low) current setting record
    unsigned char savedFlag = 0;  // src: GUESS (medium) flag value saved around the update
    char succeeded;  // src: GUESS (high) return value

    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, aruiOffset, apRefObject, apContainer, apScript, apScriptLocals, &preprocessedValue)) {
        flagEntry = 0;
        actor = 0;
        // Only actors (form type 0x3E) can be reset.
        if (apRefObject->formType == 0x3E)
            actor = apRefObject;
        if (actor) {
            actorData = (Struct_14037a6f0_actorData*)Actor_GetActorBase((Actor*)actor);
            npcData = actorData;
            if (actorData) {
                settingNode = (Struct_14037a6f0_settingNode*)((char*)SettingT_INISettingCollection_InitCollection() + 0x118);
                if (settingNode) {
                    do {
                        nextNode = (unsigned long long**)&settingNode->next;
                        if (!settingNode->next && !settingNode->setting)
                            break;
                        setting = (Struct_14037a6f0_flagEntry*)settingNode->setting;
                        if (!_stricmp((const char*)setting->settingName, "bUseFaceGenPreprocessedHeads:General")) {
                            flagEntry = setting;
                            if (!setting)
                                break;
                            savedFlag = setting->settingValue;
                            goto LABEL_12;
                        }
                        settingNode = (Struct_14037a6f0_settingNode*)*nextNode;
                    } while (*nextNode);
                }
                savedFlag = 0;
            LABEL_12:
                // Force the flag off while the reset runs, then restore it.
                if (flagEntry)
                    flagEntry->settingValue = 0;
                npcData->preprocessedValue = preprocessedValue;
                Actor_DoReset3D(actor, true);
                if (flagEntry)
                    flagEntry->settingValue = savedFlag;
                succeeded = 1;
            } else {
                succeeded = 0;
            }
        } else {
            succeeded = 0;
        }
    } else {
        // Report the parse failure to the console before returning.
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not parse parameters");
        succeeded = 0;
    }
    return succeeded;  // src: GUESS (low)
}
