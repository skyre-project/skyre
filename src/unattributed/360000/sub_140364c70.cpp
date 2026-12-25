// name: SetNoActivationSound_Execute  // src: EXE (script command table entry 1420888b0 "SetNoActivationSound": its execute function)
// sub_140364c70: calls sub_140344ca0 with an out-slot; if it succeeds and the slot is nonzero, calls sub_1405e9a30(slot); returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1405e9a30(void* soundDescriptor /* src: GUESS (medium) PrecacheAudio target */);

extern "C" char sub_140364c70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* contextFlags /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    long long outValue[3];  // src: GUESS (medium) out-slot filled by ParseParameters
    outValue[0] = 0;
    if (Script_ParseParameters(self, (char*)data, off, contextFlags, extra4, script, ctx, outValue) && outValue[0])
        sub_1405e9a30((void*)outValue[0]);
    return 1;
}
