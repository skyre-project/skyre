// name: SetAlert_Execute  // src: EXE (script command table entry 1420806b0 "SetAlert": its execute function)
// sub_140356de0: dispatch sub_140344ca0 with out-slot, then on success dynamic-cast a3 to Actor and call sub_140675540 with (v12[0] > 0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140356de0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140356de0_actor;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140675540(void*, char);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_140356de0(SCRIPT_PARAMETER* self /* src: GUESS (medium) (first arg of Script::ParseParameters) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) (second arg of Script::ParseParameters) */, TESObjectREFR* objRef /* src: GUESS (medium) (cast to Actor after success) */, TESObjectREFR* secondRef /* src: GUESS (low) (forwarded to ParseParameters) */, Script* scriptObj /* src: GUESS (low) (forwarded to ParseParameters) */, ScriptLocals* locals /* src: GUESS (low) (forwarded as ctx) */, double* a7 /* src: GUESS (low) (unused here) */, int* outOff /* src: GUESS (medium) (cast to unsigned* for ParseParameters) */) {
    int paramOut[6];  // src: GUESS (medium) (out-slot; paramOut[0] read after parse)
    paramOut[0] = 0;
    char parseOk = Script_ParseParameters(self, (char*)data, outOff, objRef, secondRef, scriptObj, locals, paramOut);  // src: GUESS (medium) (ParseParameters success flag)
    if (parseOk) {
        if (objRef) {
            Opaque_140356de0_actor* actor = (Opaque_140356de0_actor*)RTDynamicCast_a97da(objRef, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTDynamicCast to Actor)
            if (actor) {
                sub_140675540(actor, paramOut[0] > 0);
            }
        }
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
