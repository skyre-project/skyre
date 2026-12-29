// name: DisablePlayerControls_Execute  // src: EXE (script command table entry 1420808e0 "DisablePlayerControls": its execute function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140358320: parses params via sub_140344ca0, builds a flag mask, calls sub_14095f780/sub_140cefaa0/sub_1407ae150, updates byte_143258EC4.
#include "types/ControlMap.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ControlMap;
struct MenuControls;
struct PlayerControls;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150
extern "C" void sub_14095f780(void* a);
extern "C" MenuControls* DAT_1431dfd78;
extern "C" ControlMap* DAT_1431a5690;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" char DAT_143258ec4;

extern "C" char sub_140358320(SCRIPT_PARAMETER* self, /* src: GUESS (medium) passed as first arg to Script::ParseParameters */
                              char* data, /* src: GUESS (medium) passed as second arg to Script::ParseParameters */
                              TESObjectREFR* reference, TESObjectREFR* altRef /* src: GUESS (medium) */, Script* script, ScriptLocals* scriptLocals, double* unusedArg /* src: GUESS (low) */, uint32_t* offsetOut /* src: GUESS (medium) */) {
    unsigned flags = 0;  // src: GUESS (medium) builds the flag mask passed to sub_140cefaa0
    // retail: ONE record of nine ints at rsp+0x88 .. +0xa8 (Hex-Rays v11 .. v19); sub_140344ca0 fills it through &v11
    int rec[9] = {1, 1, 0, 0, 0, 0, 0, 1, 0};
    int& movement = rec[0];
    int& fighting = rec[1];
    int& cameraSwitch = rec[2];
    int& looking = rec[3];
    int& sneaking = rec[4];
    int& menus = rec[5];
    int& activate = rec[6];
    int& journal = rec[7];
    int& tabs = rec[8];
    // retail +0x19..+0x65: NINE output pointers (stack slots 3..11), not &v11 alone (the callee wrote the other eight
    // through stack garbage); order by address: rec[0], rec[1], rec[5], rec[2], rec[3], rec[4], rec[7], rec[8], rec[6]
    char parsed = Script_ParseParameters((char*)self, data, offsetOut, (long long)reference, (long long)altRef, script, (long long)scriptLocals, &rec[0], &rec[1], &rec[5], &rec[2],  // src: GUESS (low)
                                         &rec[3], &rec[4], &rec[7], &rec[8], &rec[6]);
    if (parsed) {
        if (movement)
            flags = 0x401;
        if (fighting)
            flags |= 0x40u;
        if (cameraSwitch)
            flags |= 2u;
        if (looking)
            flags |= 0x80u;
        if (sneaking) {
            flags |= 0x100u;
            sub_14095f780(g_pMenuControls);
        }
        ControlMap_pInstance->SetUserEventEnabled(flags, false, true);
        if (menus)
            *((char*)((long long)PlayerControls_pInstance + (long long)activate) + 0x4c) = 1;
        if (journal)
            MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, 0);
        char stored = JournalMenu_bTabsDisabled;  // src: GUESS (medium) current value of the global byte
        if (tabs)
            stored = 1;
        JournalMenu_bTabsDisabled = stored;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
