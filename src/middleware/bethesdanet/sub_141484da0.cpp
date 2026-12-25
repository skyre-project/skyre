// name: bnet::Task::GetProgress_DoneOnly_141484da0  // src: GUESS (confidence: medium) (a fixed number when the task's slot 6 says that it is finished, else 0.0)
// sub_141484da0: adjusts this by -0x178, virtual call slot +0x30; returns float global or 0.0f
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;
extern "C" float sub_141484da0(char* self) {
    char* obj = self - 0x178;
    if (!(*(bool (**)(void*))(*(char**)obj + 0x30))(obj)) return 0.0f;
    return kFloat_1_copy10;
}
