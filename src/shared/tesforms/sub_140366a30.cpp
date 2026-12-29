// name: StartScene_Execute  // src: EXE (script command table entry 142082960 "StartScene": its execute function)
// sub_140366a30: resolve a script/data pair via sub_140344ca0 and, if the target object qualifies, call sub_1403a8060(obj, 1).
// Known callee: sub_140344ca0 = Script::ParseParameters
#include "types/BGSScene.h"
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140366a30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSScene* target = 0;  // src: GUESS (medium) resolved object written by ParseParameters [retyped target -> BGSScene: GUESS (confidence: low), read off the code]
    if (!Script_ParseParameters(apParameters, (char*)data, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &target))
        return 0;
    if (target) {
        TESQuest* base = target->parentQuest;  // src: GUESS (low) sub-object at +0x98
        if (base) {
            // Gate: flag bit 0 set, bit 7 clear, and the pointer at +0x248 is null.
            if ((*(char*)&base->data.flags & 1) != 0 && (((unsigned char)*(char*)&base->data.flags) >> 7 & 1) == 0 && !base->promoteTask) {
                BGSScene* scene;  // src: GUESS (confidence: low) (read off the code: scene -> BGSScene)
                unsigned long long quest;
                target->SetSceneActive(1, scene, (TESQuest*)quest);
            }
        }
    }
    return 1;
}
