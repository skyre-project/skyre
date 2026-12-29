// name: SetTreeTrunkFlexibility_Execute  // src: EXE (script command table entry 142091780 "SetTreeTrunkFlexibility": its execute function)
// sub_140379290: call sub_140344ca0 with a float out-slot; if true and reference is non-null, dynamic_cast reference->+0x40 to TESBoundObject->TESObjectTREE and call sub_14043fb20 on it; return true or the callee result.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140379290_boundObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140379290_boundObj;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" void BSTreeManager_SetTreeFlexibility(void*, void*, float, int);  // 14043fb20
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e40e8[];
extern "C" void* DAT_14219e5d8;

extern "C" char sub_140379290(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    float out = 0.0f;  // src: GUESS (medium) parsed float out-slot
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, ctx, &out);  // src: GUESS (medium) ParseParameters success flag
    if (parsed) {
        if (reference) {
            Opaque_140379290_boundObj* boundObj = (Opaque_140379290_boundObj*)RTDynamicCast_a97da(reference->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESObjectTREE_TypeDescriptor, 0);  // src: GUESS (low) TESObjectTREE from dynamic cast
            if (boundObj)
                BSTreeManager_SetTreeFlexibility(BSTSingletonSDMBase_QInstancePtr_pinstanceS, boundObj, out, 0);  // xmm2 = the parsed float out-slot (src: GUESS (low))
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
