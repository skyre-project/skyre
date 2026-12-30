// name: Main::SignalExitEvent  // src: GUESS (confidence: low) (Called from Main::Update; signals a handle at +0x58 once, on the first transition of a state flag, a)
#include "types/Struct_14060e960.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_1406e4c10();
extern "C" void sub_140ebb260(void* a);
extern "C" char* DAT_143220a90;
extern "C" char* DAT_143220a10[];

extern "C" int sub_14060eaf0() {
    int result = 0;
    if (g_pJobListManager_ServingThread) {
        sub_1406e4c10();
        for (unsigned i = 0; i < 0xD; ++i)
            sub_140ebb260(g_MainLoop_SetupJobs_data_8[i]);
        Struct_14060e960* state = (Struct_14060e960*)g_pJobListManager_ServingThread;  // src: GUESS (medium) global state block
        // Signal the event only on the first transition (flag at +0x6c still 0).
        if (state->pendingCommand == 0) {
            state->activeMode = 1;
            state->pendingCommand = 1;
            return SetEvent(state->unk58);
        }
    }
    return result;
}
