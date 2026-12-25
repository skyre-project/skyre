// name: ToggleWaterSystem_Execute  // src: EXE (script command table entry 14208fac0 "ToggleWaterSystem": its execute function)
// sub_1403774f0: log water system on/off state, then tail-call the matching handler.
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include "types/TESWaterSystem.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long TESWaterSystem_Disable(TESWaterSystem* a, bool b, int c);  // 14052d2d0
extern "C" long long TESWaterSystem_Enable(TESWaterSystem* a);  // 14052d260
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" void* DAT_1431dfb70;
extern "C" char str_141841a40[];
extern "C" char str_141841a58[];

extern "C" long long sub_1403774f0(SCRIPT_PARAMETER*) {
    // Byte at +0xb0 of the water system is its enabled flag.
    if (*((char*)&TESWaterSystem_pInstance->enabled)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_WaterSystemOff);
        return TESWaterSystem_Disable(TESWaterSystem_pInstance, true, 0);
    } else {
        // sub_14052d260 is TESWaterSystem::Enable (known name, comment only).
        ConsoleLog_PrintLine(g_pConsoleLog, str_WaterSystemOn);
        return TESWaterSystem_Enable(TESWaterSystem_pInstance);
    }
}
