// name: ToggleMotionDriven_Execute  // src: EXE (script command table entry 142091b90 "ToggleMotionDriven": its execute function)
// ToggleMotionDriven: parses params, resolves actor, toggles motion/animation-driven mode, logs result.
#include "polymorphic_object.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;

namespace {
// Struct_14037b210_vtable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037b210_vtable {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_14037b210_vtable) == 0x28, "Struct_14037b210_vtable layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14324f0b0[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037b210(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* paramData /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptRef /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, int* paramOffset /* src: GUESS (medium) */) {
    unsigned imotionType /* name src: FO4_PDB */ = 2;  // out param from ParseParameters: 0/1/2 selects the toggle action (name was: mode (GUESS low))
    TESObjectREFR* actor = 0;  // src: GUESS (medium)
    volatile long* refPtr;  // src: GUESS (low)
    char* driver;  // src: GUESS (low)
    // actor must be form type 0x3e
    if (((char*)refr)[0x1a] == 0x3e)
        actor = refr;
    if (actor) {
        if (Script_ParseParameters(self, (char*)paramData, paramOffset, refr, secondRef, scriptRef, ctx, &imotionType /* src: GUESS (low) */)) {
            refPtr = *(volatile long**)Actor_QMovementControllerNPC((Actor*)refr);  // src: GUESS (low)
            // hold a reference on the resolved object while it is in use
            if (refPtr && (_InterlockedIncrement(refPtr + 2), (driver = (*(char* (**)(volatile long*, void*))((*(char**)refPtr) + 0x18))(refPtr, IMovementMotionDrivenControl_TypeString)) != 0) && imotionType <= 2) {
                if (imotionType == 1) {
                    (*(void (**)(char*))((*(char**)driver) + 0x20))(driver);
                } else if (imotionType) {
                    if (imotionType == 2) {
                        bool notMotionDriven = (*(unsigned char (**)(char*))((*(char**)driver) + 0x30))(driver) == 0;  // src: GUESS (low)
                        Struct_14037b210_vtable* vtable = (Struct_14037b210_vtable*)*(char**)driver;  // src: GUESS (low)
                        if (notMotionDriven)
                            (((void (*)(char*))vtable->unk20))(driver);
                        else
                            (((void (*)(char*))vtable->unk18))(driver);
                    }
                } else {
                    (*(void (**)(char*))((*(char**)driver) + 0x18))(driver);
                }
                if ((*(unsigned char (**)(char*))((*(char**)driver) + 0x30))(driver))
                    ConsoleLog_PrintLine(g_pConsoleLog, "ToggleMotionDriven - actor movement is now Motion-driven");
                else
                    ConsoleLog_PrintLine(g_pConsoleLog, "ToggleMotionDriven - actor movement is now Animation-driven");
            } else {
                ConsoleLog_PrintLine(g_pConsoleLog, "ToggleMotionDriven - invalid parameters");
            }
            // drop the reference taken above; destroy when it was the last one
            if (refPtr && _InterlockedExchangeAdd(refPtr + 2, -1) == 1) {
                ((PolymorphicObject*)refPtr)->DeletingDtor(1);
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "ToggleMotionDriven - Could not parse parameters");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "ToggleMotionDriven - Must be called on an actor");
    }
    return 1;
}
