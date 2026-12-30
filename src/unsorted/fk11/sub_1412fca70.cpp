// name: FK11_ForwardToSubobject760  // src: GUESS (confidence: low) (loads pointer at this+0x1A70, forwards its +0x760 subobject to sub_141383500 if non-null, else retur)
// Forwards the subobject at +0x760 of *(this + 0x1A70) to sub_141383500 if non-null.
#include <stdint.h>

namespace {
// Struct_1412fca70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fca70_a1 {
    unsigned char _pad_0[0x1A70];
    long long context;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1412fca70_a1) == 0x1A78, "Struct_1412fca70_a1 layout");
}

extern "C" __int64 bnet_OperationQueues_GetCount(__int64 self);  // 141383500

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1412fca70(Struct_1412fca70_a1* owner /* src: GUESS (low) */) {
    __int64 context = owner->context;
    if (context)
        return bnet_OperationQueues_GetCount(context + 0x760);
    return 0;
}
