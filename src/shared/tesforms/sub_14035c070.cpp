// name: ShowBarterMenu_Execute  // src: EXE (script command table entry 142085e80 "ShowBarterMenu": its execute function)
// sub_14035c070: forwards args to sub_140344ca0, then resolves a TESBoundObject/BGSTalkingActivator and calls sub_140901cc0; returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BarterMenu;
struct TESObjectREFR;

// Opaque_14035c070_castResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035c070_castResult;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned long long BGSTalkingActivator_GetTempRef(char* a);  // 140267450
extern "C" bool BarterMenu_OpenMenu(BarterMenu* a);  // 140901cc0
extern "C" long long DAT_143230778;
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e3108[];

extern "C" char sub_14035c070(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* activator /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* outOff /* src: GUESS (medium) */) {
    int outValue = 0;  // out value filled by sub_140344ca0  // src: GUESS (medium)
    Script_ParseParameters(self, (char*)data, outOff, activator, secondRef, scriptObj, ctx, &outValue);
    if (activator && ((long long)activator) != g_pPlayer) {
        long long target /* src: GUESS (medium) */ = 0;
        // form type byte 0x3e marks a talking activator, which is used directly
        if (activator->formType == 0x3e)
            target = (long long)activator;
        if (!target) {
            // no direct match: dynamic-cast the object at +0x40 to the target type
            Opaque_14035c070_castResult* castResult /* src: GUESS (medium) */ = (Opaque_14035c070_castResult*)RTDynamicCast_a97da(activator->data.objectReference, 0, TESBoundObject_TypeDescriptor, BGSTalkingActivator_TypeDescriptor, 0);
            if (castResult)
                target = BGSTalkingActivator_GetTempRef((char*)castResult);
        }
        if (target)
            BarterMenu_OpenMenu((BarterMenu*)target);
    }
    return 1;
}
