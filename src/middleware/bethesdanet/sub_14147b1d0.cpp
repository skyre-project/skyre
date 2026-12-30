// name: bnet::Task::GetProgress_DoneOnly_14147b1d0  // src: GUESS (confidence: medium) (1.0 when the task's slot 6 says that it is finished, else 0.0)
// Calls vfunc+0x30 on the base subobject at this-0x18; returns the float global if true, else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_14147b1d0(void* self /* src: GUESS (high) */) {
    char* obj = (char*)self - 0x18;
    bool r = (*(bool (**)(void*))(*(char**)obj + 0x30))(obj);
    if (!r)
        return 0.0f;
    return kFloat_1_copy10;
}
