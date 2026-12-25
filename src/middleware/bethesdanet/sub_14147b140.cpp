// name: bnet::Task::GetProgress_DoneOnly_14147b140  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// Secondary-base thunk: calls vfunc+0x30 on (this-0x18); returns 1.0f if true else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_14147b140(void* p) {
    char* base = (char*)p - 0x18;
    unsigned char r = (*(unsigned char (**)(void*))(*(char**)base + 0x30))(base);
    if (!r)
        return 0.0f;
    return kFloat_1_copy10;
}
