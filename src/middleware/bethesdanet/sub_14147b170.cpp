// name: bnet::Task::GetProgress_DoneOnly_14147b170  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// sub_14147b170: secondary-base thunk; if vfunc+0x30 on (this-0x18) returns true, yield float DAT_141b5be28, else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_14147b170(char* self) {
    char* obj = self - 0x18;
    if (!(*(bool (**)(void*))(*(char**)obj + 0x30))(obj))
        return 0.0f;
    return kFloat_1_copy10;
}
