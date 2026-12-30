// name: bnet::Task::GetProgress_DoneOnly_141422290  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// sub_141422290: adjust this by -0x18, call vslot +0x30 as bool; return 1.0f constant or 0.0f
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_141422290(void* inner /* src: GUESS (medium) */) {
    char* self = (char*)inner - 0x18;
    if (!(*(bool (**)(void*))(*(char**)self + 0x30))(self))
        return 0.0f;
    return kFloat_1_copy10;
}
