// name: std::uninitialized_move  // src: GUESS (confidence: high) (moves each std::function of a range to new storage)
// Moves a range of functions into storage that holds none yet. Returns the end of what it made.
#include "std_function_ops.h"

extern "C" stdfn::Function* sub_140132010(stdfn::Function* first, stdfn::Function* last, stdfn::Function* target) {
    for (stdfn::Function* source = first; source != last; ++source, ++target) {
        target->impl = nullptr;
        target->TakeFrom(source);
    }
    return target;
}
