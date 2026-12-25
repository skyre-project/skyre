// name: ToggleRefractionDebug_Execute  // src: EXE (script command table entry 14208f4d0 "ToggleRefractionDebug": its execute function)
// sub_140372b90: console command ("Toggles refraction debug render texture"): flip the bool
// DAT_1433d4c11; true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp byte [1433d4c11],0; mov al,1; sete byte [1433d4c11]; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1433d4c11;

extern "C" bool sub_140372b90(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptData, TESObjectREFR* ref, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    g_ToggleRefractionDebug_Execute_data = g_ToggleRefractionDebug_Execute_data == 0;
    return true;
}
