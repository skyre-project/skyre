// name: ToggleEOFImageSpace_Execute  // src: EXE (script command table entry 142090b50 "ToggleEOFImageSpace": its execute function)
// sub_140373280: console command ("Toggles end of frame imagespace effects"): flip the bool
// DAT_1420d6b7c; true.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp byte [1420d6b7c],0; mov al,1; sete byte [1420d6b7c]; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1420d6b7c;

extern "C" bool sub_140373280(SCRIPT_PARAMETER* self /* src: GUESS (medium) (console-command signature) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) (console-command signature) */, TESObjectREFR* ref /* src: GUESS (medium) (console-command signature) */, TESObjectREFR* container /* src: GUESS (medium) (console-command signature) */, Script* script /* src: GUESS (medium) (console-command signature) */, ScriptLocals* locals /* src: GUESS (medium) (console-command signature) */, double* result /* src: GUESS (medium) (console-command signature) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((char*)ref);
    (void)((void*)container);
    (void)((void*)script);
    (void)((char*)locals);
    (void)result;
    g_BSGraphics_SetWireframeMode_flag = g_BSGraphics_SetWireframeMode_flag == 0;
    return true;
}
