// name: SetSize_Execute  // src: EXE (script command table entry 142081dd0 "SetSize": its execute function)
// sub_14034e750: forwards to sub_140344ca0 with a float out-slot; on success dynamic-casts a3 to Actor and calls sub_141064670 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_14034e750_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034e750_actor;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void bhkCharacterController_SetSize(char* a, float b);  // 141064670
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14034e750(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    float value = 0.0f;  // src: GUESS (medium) out-slot filled by the callee
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &value);
    if (result) {
        // obj is cast to Actor by the runtime; only proceed if the cast succeeds
        Opaque_14034e750_actor* actor = (Opaque_14034e750_actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (actor) {
            unsigned long long handle = Actor_GetCharController((char*)actor);  // src: GUESS (low)
            if (handle)
                bhkCharacterController_SetSize((char*)handle, value);
        }
        return 1;
    }
    return result;
}
