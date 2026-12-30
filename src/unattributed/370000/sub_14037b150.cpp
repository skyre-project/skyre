// name: SetPathSprinting_Execute  // src: EXE (script command table entry 1420916e0 "SetPathSprinting": its execute function)
// SetPathSprinting: validates the actor (r8), parses params, and forwards the sprint flag to its movement controller vtable slot 0x50.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14037b150_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14037b150_holder {
    void* controller;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14037b150_holder) == 0x8, "Struct_14037b150_holder layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037b150(SCRIPT_PARAMETER* params /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (low) */) {
    TESForm* actor = 0;  // src: GUESS (medium) set only when the byte at self+0x1a is 0x3e
    int iSprint /* name src: FO4_PDB */ = 0;  // name was: sprint (GUESS medium) parsed sprint flag
    if (self->formType == 0x3e)
        actor = self;
    if (actor) {
        if (Script_ParseParameters(params, (char*)data, off, self, secondRef, scriptObj, locals, &iSprint)) {
            if (*(long long*)Actor_QMovementControllerNPC((Actor*)self)) {
                Struct_14037b150_holder* holder = (Struct_14037b150_holder*)Actor_QMovementControllerNPC((Actor*)self);  // src: GUESS (medium)
                char* controller = (char*)holder->controller;  // src: GUESS (medium)
                (*(void (**)(char*, bool))(*(char**)controller + 0x50))(controller, iSprint != 0);
                return 1;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "SetPathSprinting - Actor has no movement controller");
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "SetPathSprinting - Could not parse parameters");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "SetPathSprinting - Must be called on an actor");
    }
    return 1;
}
