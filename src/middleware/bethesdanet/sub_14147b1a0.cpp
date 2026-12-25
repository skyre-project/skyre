// name: bnet::Task::GetProgress_DoneOnly_14147b1a0  // src: GUESS (confidence: medium) (a fixed number when the task's slot 6 says that it is finished, else 0.0)
// Returns DAT_141b5be28 if vfunc+0x30 on (a1-0x178) is true, else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_14147b1a0(void* a1) {
    char* self = (char*)a1 + (-0x178);
    if (!(*(unsigned char (**)(void*))(*(char**)self + 0x30))(self))
        return 0.0f;
    return kFloat_1_copy10;
}
