// name: ResurrectActor_Execute  // src: EXE (script command table entry 142081650 "ResurrectActor": its execute function)
// sub_14034fa20: dynamic-cast ref to Actor, call sub_140344ca0 and on success notify via vtbl+0x558.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct NiNode;
struct TESObjectREFR;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14034fa20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* param7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    int scratch[6];  // src: GUESS (low) out buffer, only [0] is written
    Actor* actor = (Actor*)RTDynamicCast_a97da(ref, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) Actor cast of ref
    scratch[0] = 0;
    // Script::ParseParameters
    bool accepted = Script_ParseParameters(self, (char*)data, off, ref, param4, script, ctx, scratch);  // src: GUESS (medium)
    if (accepted) {
        if (actor) {
            NiNode* resultPtr = TESObjectREFR_Get3D2(actor);  // src: GUESS (low)
            bool hasResult = resultPtr != 0;  // src: GUESS (low)
            // notify the actor through its vtable slot 0x558
            actor->Resurrect(true, hasResult);
        }
        return 1;
    }
    return accepted;  // src: GUESS (low)
}
