// name: SetFog_Execute  // src: EXE (script command table entry 14208dfe0 "SetFog": its execute function)
// sub_140370040: calls sub_140344ca0 (Script::ParseParameters) and, on success, updates the player-state record's flag byte and two float fields.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TES.h"
#include "global_names.h"  // global names
struct BSFogProperty;

namespace {
// Struct_140370040_stateRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140370040_stateRecord {
    unsigned char _pad_0[0x50];
    float nearDistance;                        // 50  src: GUESS (low) (field of BSFogProperty)
    float farDistance;                        // 54  src: GUESS (low) (field of BSFogProperty)
};
static_assert(sizeof(Struct_140370040_stateRecord) == 0x58, "Struct_140370040_stateRecord layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" BSFogProperty* Atmosphere_GetFog(void* a);  // 14040b710
extern "C" TES* DAT_1432303b8;

extern "C" char sub_140370040(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    int parsed[2];  // src: GUESS (low) (two ints filled by ParseParameters, parsed[1] -> +0x50, parsed[0] -> +0x54)
    parsed[1] = 0;
    parsed[0] = 0;
    char ok = Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, scriptObj, (long long)ctx, (long long)&parsed[1], (long long)&parsed[0]);  // src: GUESS (low)
    if (ok) {
        // Sky-owned state record; the flag byte and floats below are written only when it exists.
        Struct_140370040_stateRecord* stateRecord = (Struct_140370040_stateRecord*)Atmosphere_GetFog(*(char**)((char*)g_tes->sky + 0x70));  // src: GUESS (medium) (record returned from sky + 0x70)
        if (stateRecord) {
            *(char*)(*(char**)((char*)g_tes->sky + 0x70) + 0x30) = (parsed[1] == 0 && parsed[0] == 0);
            stateRecord->farDistance = parsed[0];
            stateRecord->nearDistance = parsed[1];
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
