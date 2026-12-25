// name: ToggleCollision_Execute  // src: EXE (script command table entry 14208d720 "ToggleCollision": its execute function)
// Collision-debug toggle: if a3 is set, forward its inverted flag; else log the collision state when TLS flag 0x600 is set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TES;

extern "C" unsigned int TESForm_SetFlag0x10(void* a, void* b);  // 1401e6030
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void TES_ToggleCollision(void* a);  // 1401a7270
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14219e5f4;
extern "C" char* DAT_1431dfb70;  // holds a pointer: retail passes its value (mov rcx,[DAT])

extern "C" char sub_14036e740(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* collisionObj /* src: GUESS (medium) */) {
    if (collisionObj) {
        TESForm_SetFlag0x10(collisionObj, (char*)(uintptr_t)((collisionObj->formFlags & 0x10) == 0));
        return 1;
    } else {
        TES_ToggleCollision(g_tes);
        char* tls = (char*)__readgsqword(0x58);  // TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])  // src: GUESS (high)
        if (*(char*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x600)) {
            const char* stateText /* src: GUESS (medium) */ = "On";
            if (TES_bCollisionDisable)
                stateText = "Off";
            ConsoleLog_PrintLine(g_pConsoleLog, "Collision -> %s", stateText);
        }
        return 1;
    }
}
