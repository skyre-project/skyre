// name: RenderTestHere_Execute  // src: EXE (script command table entry 14208eda0 "RenderTestHere": its execute function)
// RenderTestCell entry: calls virtual getter, copies 3 floats at +0xa0, runs render, logs status.
#include "types/NiAVObject.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140376650_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140376650_a {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140376650_a) == 0xC, "Struct_140376650_a layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void TESObjectCELL_RenderTestCell(void* a, void* b, void* c);  // 1402c5fb0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841528[];
extern "C" char DAT_141841568[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140376650() {
    float cameraPos[3];
    if (g_pPlayer->parentCell) {
        NiAVObject* p = g_pPlayer->Get3D2();
        Struct_140376650_a* a = (Struct_140376650_a*)&p->world.translate.x;
        cameraPos[0] = a->x;
        cameraPos[1] = a->y;
        cameraPos[2] = a->z;
        TESObjectCELL_RenderTestCell(g_pPlayer->parentCell, nullptr, cameraPos);
        ConsoleLog_PrintLine(g_pConsoleLog, str_RenderTestCellCompleteCheckWarningsFileFor);
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, str_RenderTestCellFailedNoCell);
    }
    return 1;
}
