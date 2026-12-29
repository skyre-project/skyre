// name: EnablePlayerControls_Execute  // src: EXE (script command table entry 142080890 "EnablePlayerControls": its execute function)
// sub_1403581b0: script command handler updating control flags from 9 parsed int arguments
#include "types/ControlMap.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
struct ControlMap;
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150

extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431a5698;
extern "C" unsigned char DAT_143258ec4;

extern "C" bool sub_1403581b0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedDouble /* src: GUESS (low) */, unsigned* parsedOffset /* src: GUESS (medium) */) {
    int enableMain = 1;  // src: GUESS (low)
    int enable40 = 1;  // src: GUESS (low)
    int enable2 = 1;  // src: GUESS (low)
    int enable80 = 1;  // src: GUESS (low)
    int enable100 = 1;  // src: GUESS (low)
    int clearFlag4c = 1;  // src: GUESS (low)
    int index4c = 0;  // src: GUESS (low)
    int resetCall = 1;  // src: GUESS (low)
    int clearGlobal = 1;  // src: GUESS (low)

    // Nine parsed values are written back through pointers by the parser.
    if (!Script_ParseParameters((char*)self, (char*)data, parsedOffset, targetRef, (long long)sourceRef, script, (char*)ctx, &enableMain, &enable40, &clearFlag4c, &enable2, &enable80, &enable100, &resetCall, &clearGlobal, &index4c))
        return false;

    // Base mask: 0x401 when the main flag is on, otherwise empty.
    unsigned int mask = enableMain ? 0x401u : 0u;
    if (enable40)
        mask |= 0x40u;
    if (enable2)
        mask |= 0x2u;
    if (enable80)
        mask |= 0x80u;
    if (enable100)
        mask |= 0x100u;

    // Applies the mask to the menu object (Actor::ModifyFlags in the known-name list).
    ControlMap_pInstance->SetUserEventEnabled(mask, true, true);

    if (clearFlag4c)
        PlayerControls_pInstance[index4c + 0x4c] = 0;
    if (resetCall)
        MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, (char*)1);
    if (clearGlobal)
        JournalMenu_bTabsDisabled = 0;

    return true;
}
