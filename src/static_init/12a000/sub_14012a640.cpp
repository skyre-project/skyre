// name: std::function::operator=  // src: GUESS (confidence: high) (copies the other function into a local one, then swaps the two)
// Assigns a std::function. Two callables on the heap change places by pointer; otherwise they move through a third object.
#include "std_function_ops.h"

extern "C" void std_Func_class_Reset_move(stdfn::Function* self, stdfn::Function* other);  // 14012a9a0: takes over the callable of `other`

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
        std_Func_class_Reset_move(&copy, self);
        std_Func_class_Reset_move(self, &moved);
        moved.Destroy();
    }
    copy.Destroy();
    return self;
}
