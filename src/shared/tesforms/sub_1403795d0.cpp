// name: SetTreeLeafAmplitude_Execute  // src: EXE (script command table entry 1420918c0 "SetTreeLeafAmplitude": its execute function)
// sub_1403795d0: calls sub_140344ca0 for a float out-param, then stores it into two objects (RTTI-cast and vcall-derived).
#include "types/TESObjectTREE.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e40e8[];

extern "C" char sub_1403795d0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* extra /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    float value = 0.0f;  // float out-param filled by sub_140344ca0 (src: GUESS (low))
    bool parsed = Script_ParseParameters(self, (char*)data, offset, obj, secondRef, script, ctx, &value);  // src: GUESS (high)
    if (parsed) {
        TESObjectTREE* castTarget = 0;  // src: GUESS (medium)
        // RTDynamicCast of the object's reference to the target class (null if no match)
        if (obj)
            castTarget = (TESObjectTREE*)RTDynamicCast_a97da(obj->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESObjectTREE_TypeDescriptor, 0);
        // vtbl slot 070 (Get3D2) returns the object's 3D node
        NiAVObject* derived = obj->Get3D2();  // src: GUESS (low)
        if (castTarget) {
            if (derived) {
                castTarget->data.leafAmplitude = value;
                *(float*)((char*)derived + 0x15C) = value;
            }
        }
        return 1;
    }
    return parsed;
}
