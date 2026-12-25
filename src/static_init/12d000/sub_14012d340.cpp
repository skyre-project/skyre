// name: std::function::operator=  // src: GUESS (confidence: high) (copies the source into a temporary and swaps that with the target)
// Copy assignment of a std::function. Two callables on the heap only change places; one that lives inside its function
// object has to be moved.
#include "std_function_ops.h"

extern "C" void std_function_Move(stdfn::Function* self, stdfn::Function* source);  // 14012d670: std::function::_Move, into an empty one

static __forceinline void Swap(stdfn::Function* a, stdfn::Function* b) {
    if (!a->IsInline() && !b->IsInline()) {
        stdfn::Callable* callable = a->impl;
        a->impl = b->impl;
        b->impl = callable;
        return;
    }
    stdfn::Function temporary;
    temporary.impl = nullptr;
    temporary.TakeFrom(a);
    std_function_Move(a, b);
    std_function_Move(b, &temporary);
    temporary.Destroy();
}

extern "C" stdfn::Function* sub_14012d340(stdfn::Function* self, const stdfn::Function* other) {
    stdfn::Function copy;
    copy.CopyConstruct(other);
    Swap(&copy, self);
    copy.Destroy();
    return self;
}
