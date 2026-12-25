// name: InitGlobalManagerAndEnable  // src: GUESS (confidence: low) (conditional init call, sets flag byte +0x11 on global object, returns it)
// sub_1409ad290: if sub_1405b5950() then sub_1405b51e0(); set byte +0x11 of global object to 1; return global. (src: GUESS (low))
#include "types/Main.h"
#include "global_names.h"  // global names
extern "C" bool sub_1405b5950();
extern "C" void ModManagerMenu_CloseWhenIdle();  // 1405b51e0
extern "C" Main* DAT_143230530;

extern "C" Main* sub_1409ad290() {
    if (sub_1405b5950())
        ModManagerMenu_CloseWhenIdle();
    Main* global = appMain;  // src: GUESS (medium) global object pointer
    global->resetGame = 1;  // enable flag at +0x11
    return global;  // src: GUESS (low)
}
