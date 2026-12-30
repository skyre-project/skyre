// name: [thunk]:bnet::ChunkRequest::GetProgress`adjustor{288}'  // src: GUESS (confidence: medium) (Adjustor thunk: this-0x120, virtual bool predicate at vtbl+0x30; returns 0.0f if false, else the float constant DAT_141b5be28)
// Adjustor thunk: this-0x120, virtual bool predicate at vtbl+0x30; returns 0.0f if false, else the float constant DAT_141b5be28.
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;

extern "C" float sub_141470d70(char* self /* src: GUESS (high) */) {
    char* p = self - 0x120;
    bool r = (*(bool (**)(void*))(*(char**)p + 0x30))(p);
    if (!r)
        return 0.0f;
    return kFloat_1_copy10;
}
