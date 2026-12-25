// name: RemoveFromFaction_Execute  // src: EXE (script command table entry 142086240 "RemoveFromFaction": its execute function)
// sub_1403606c0: script command handler calling sub_14069df90 on actor target
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_1403606c0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* script, ScriptLocals* ctx, double* reserved /* src: GUESS (low) (unused) */, unsigned* off) {
    Actor* actor = nullptr;  // src: GUESS (high) (passed to Actor::RemoveFaction) [retyped actor -> Actor: GUESS (confidence: low), read off the code]
    long long arg = 0;  // src: GUESS (medium) (parsed script parameter)
    if (!Script_ParseParameters(self, (char*)data, off, apRefObject, apContainer, script, ctx, &arg))
        return false;

    // form type byte at +0x1A; 0x3E identifies an Actor
    if (apRefObject && apRefObject->formType == 0x3E)
        actor = (Actor*)apRefObject;

    if (arg && actor)
        actor->RemoveFaction((TESFaction*)arg);

    return true;
}
