#include "types/Main.h"
#include "global_names.h"  // global names
// name: QuitGame_Execute  // src: EXE (script command table entry 14208f8e0 "QuitGame": its execute function)
// sub_1403724e0: calls sub_14090f1b0(DAT_1431dfb70, "Bye."), sets byte [DAT_143230530+0x10]=1, returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" char str_1418416dc[];

// Sets the whole return value, not just its low byte, as the original does:
// its address is used as a function pointer, so a caller may test all of it.
extern "C" unsigned int sub_1403724e0() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_Bye);
    *((char*)&appMain->quitGame) = 1;
    return 1;
}
