// name: bnet::Task::GetProgress_DoneOnly_141421960  // src: GUESS (confidence: medium) (a fixed number when the task's slot 6 says that it is finished, else 0.0)
// Thunk: this-0x178, call vtbl[0x30]; returns 1.0f if true else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_141421960(char* inner /* src: GUESS (medium) */) {
    char* self = inner - 0x178;
    if (!(*(bool (**)(void*))(*(char**)self + 0x30))(self))
        return 0.0f;
    return kFloat_1_copy10;
}
