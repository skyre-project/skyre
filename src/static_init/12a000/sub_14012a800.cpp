// name: std::function::swap  // src: GUESS (confidence: high) (the runtime's _Func_class::_Swap: heap callables change places, otherwise three moves through a temporary; was: SwapLinkedNodeHeads)
// Exchanges two functions.
#include "std_function_ops.h"

extern "C" void sub_14012a9a0(stdfn::Function* self, stdfn::Function* other);  // takes over the callable of other

extern "C" void sub_14012a800(stdfn::Function* left, stdfn::Function* right) {
    if (!left->IsInline() && !right->IsInline()) {
        stdfn::Callable* impl = left->impl;
        left->impl = right->impl;
        right->impl = impl;
        return;
    }
    stdfn::Function temporary;
    temporary.impl = nullptr;
    temporary.TakeFrom(left);
    sub_14012a9a0(left, right);
    sub_14012a9a0(right, &temporary);
    temporary.Destroy();
}
