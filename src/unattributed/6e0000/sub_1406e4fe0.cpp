// name: Main::SignalWaitEvent  // src: GUESS (confidence: low) (passes the Main singleton to a dispatcher, then signals wait-event index 1)
// sub_1406e4fe0: call sub_14065a1b0(DAT_143230530), then return sub_140ec1d30(1)
#include "global_names.h"  // global names
struct Main;
extern "C" Main* DAT_143230530;
extern "C" void sub_14065a1b0(void* p);
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30

extern "C" int sub_1406e4fe0() {
    sub_14065a1b0(appMain);
    return BSThreadStagesManager_SetThreadStage(1);
}
