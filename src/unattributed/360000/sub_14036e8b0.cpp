// name: ToggleLiteBrite_Execute  // src: EXE (script command table entry 14208f9d0 "ToggleLiteBrite": its execute function)
// sub_14036e8b0: console command ("Toggles lite brite render mode"): flip the bool DAT_1420d68f5; true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp byte [1420d68f5],0; mov al,1; sete byte [1420d68f5]; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1420d68f5;

extern "C" bool sub_14036e8b0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    g_BSLightingShaderProperty_GetRenderPasses_flag = g_BSLightingShaderProperty_GetRenderPasses_flag == 0;
    return true;
}
