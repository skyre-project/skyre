// name: [thunk]:bnet::Task::GetProgress_DoneOnly`adjustor{288}'  // src: GUESS (confidence: medium) (returns float 0.0f if vtable+0x30 on (this-0x120) returns false, else DAT_141b5be28)
// sub_141484d70: returns float 0.0f if vtable+0x30 on (this-0x120) returns false, else DAT_141b5be28.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_141484d70(char* self /* src: GUESS (high) */) {
    char* obj = self - 0x120;
    unsigned char r = (*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj);
    if (!r)
        return 0.0f;
    return kFloat_1_copy10;
}
