// name: [thunk]:bnet::Task::GetProgress_DoneOnly`adjustor{64}'  // src: GUESS (confidence: medium) (Thunk: if vfunc+0x30 of the object at (this-0x40) returns true, return DAT_141b5be28 (1.0f), else 0.0f)
// Thunk: if vfunc+0x30 of the object at (this-0x40) returns true, return DAT_141b5be28 (1.0f), else 0.0f.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_141484cf0(char* self /* src: GUESS (high) */) {
    char* obj = self - 0x40;
    if (!(*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj))
        return 0.0f;
    return kFloat_1_copy10;
}
