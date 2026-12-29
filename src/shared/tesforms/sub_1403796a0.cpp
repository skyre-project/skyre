// name: SetTreeLeafFrequency_Execute  // src: EXE (script command table entry 142091910 "SetTreeLeafFrequency": its execute function)
// sub_1403796a0: calls sub_140344ca0 for a TESObjectREFR-style lookup, then writes the out-float to two object fields on success.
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
extern "C" char DAT_1420e40e8[];
extern "C" char DAT_1420dba80[];

extern "C" char sub_1403796a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    float outValue = 0.0f;  // src: GUESS (medium) out-float written to both fields on success
    bool ok = Script_ParseParameters(self, (char*)data, off, refr, secondRef, script, ctx, &outValue);  // src: GUESS (low)
    if (!ok)
        return ok;
    TESObjectTREE* cast = 0;  // src: GUESS (medium) result of RTDynamicCast on refr's field at 0x40
    if (refr)
        cast = (TESObjectTREE*)RTDynamicCast_a97da(refr->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESObjectTREE_TypeDescriptor, 0);
    NiAVObject* obj = refr->Get3D2();  // src: GUESS (low) virtual getter result
    if (cast) {
        if (obj) {
            // both target objects receive the same out-float
            cast->data.leafFrequency = outValue;
            *(float*)((char*)obj + 0x160) = outValue;
        }
    }
    return 1;
}
