// name: std::function::operator=  // src: GUESS (confidence: high) (copies the other function into a local one, then swaps the two)
// Assigns a std::function. Two callables on the heap change places by pointer; otherwise they move through a third object.
#include "std_function_ops.h"

extern "C" void sub_14012a9a0(stdfn::Function* self, stdfn::Function* other);  // takes over the callable of `other`

extern "C" stdfn::Function* sub_14012a640(stdfn::Function* self, const stdfn::Function* other) {
    stdfn::Function copy;
    copy.CopyConstruct(other);

    if (!copy.IsInline() && !self->IsInline()) {
        stdfn::Callable* oldImpl = self->impl;
        self->impl = copy.impl;
        copy.impl = oldImpl;
    } else {
        stdfn::Function moved;
        moved.impl = nullptr;
        moved.TakeFrom(&copy);
        sub_14012a9a0(&copy, self);
        sub_14012a9a0(self, &moved);
        moved.Destroy();
    }
    copy.Destroy();
    return self;
}
