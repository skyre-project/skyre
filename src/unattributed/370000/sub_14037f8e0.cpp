// name: PreloadLinkedInteriors_Execute  // src: EXE (script command table entry 142094cf0 "PreloadLinkedInteriors": its execute function)
// Toggle interior preloading flag, log the matching message via sub_14090f1b0, return true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14207bab8;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037f8e0() {
    const char* message = "Activated interior preloading.";  // src: GUESS (high)
    bPreloadLinkedInteriors_General = bPreloadLinkedInteriors_General == 0;
    if (!bPreloadLinkedInteriors_General)
        message = "Deactivated interior preloading.";
    ConsoleLog_PrintLine(g_pConsoleLog, (void*)message);
    return 1;
}
