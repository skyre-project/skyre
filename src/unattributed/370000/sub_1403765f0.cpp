// name: RenderTestCell_Execute  // src: EXE (script command table entry 14208ed50 "RenderTestCell": its execute function)
// RenderTestCell dispatch: runs the cell test if a cell exists, reports either way, returns true.
#include "types/PlayerCharacter.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
// Opaque_1402c5fb0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5fb0_a3;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void TESObjectCELL_RenderTestCell(TESObjectCELL* a, int b, const Opaque_1402c5fb0_a3* c);

extern "C" char sub_1403765f0() {
    TESObjectCELL* cell = g_pPlayer->parentCell;
    if (cell) {
        TESObjectCELL_RenderTestCell(cell, 0, 0);
        ConsoleLog_PrintLine(g_pConsoleLog, "RenderTestCell complete. Check warnings file for more info.");
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "RenderTestCell failed: no cell");
    }
    return 1;
}
