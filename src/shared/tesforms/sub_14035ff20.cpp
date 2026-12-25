// name: SetTalkingActivatorActor_Execute  // src: EXE (script command table entry 142085de0 "SetTalkingActivatorActor": its execute function)
// sub_14035ff20: forwards to sub_140344ca0 with a local out-slot, then conditionally calls sub_140267410 and returns 1.
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSTalkingActivator;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BGSTalkingActivator_SetTempRef(BGSTalkingActivator* p, TESObjectREFR* v);  // 140267410

extern "C" char sub_14035ff20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* scriptArg /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    Actor* /* src: FO4_PDB */ pactor /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS medium) out-slot for ParseParameters
    Script_ParseParameters(self, (char*)data, outOffset, owner, extra4, scriptArg, ctx, &pactor);
    if (owner) {
        TESBoundObject* item = owner->data.objectReference;  // src: GUESS (low)
        // Only apply the parsed value when the item's type byte is 0x19.
        if (item->formType == 0x19)
            BGSTalkingActivator_SetTempRef((BGSTalkingActivator*)item, pactor);
    }
    return 1;
}
