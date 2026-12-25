#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names
// name: ToggleDecalRendering_Execute  // src: EXE (script command table entry 142090510 "ToggleDecalRendering": its execute function)
// Toggles decal rendering flag at [g_obj+0x12c], logging the new state via sub_14090f1b0; always returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" BSShaderAccumulator* DAT_143436230;  // class: BSShaderAccumulator (te: heap scan)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841d40[];
extern "C" char DAT_141841d58[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140377e70() {
    if (*((char*)&g_pBSShaderAccumulator_3->drawDecals)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_DecalRenderingOff);
        *((char*)&g_pBSShaderAccumulator_3->drawDecals) = 0;
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, str_DecalRenderingOn);
        *((char*)&g_pBSShaderAccumulator_3->drawDecals) = 1;
    }
    return 1;
}
