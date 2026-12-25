// name: std::uninitialized_copy<std::function>  // src: GUESS (confidence: high) (copies a range of 0x40-byte std::function objects: a callable at +0x38 clones itself, slot 0)
// Copy-constructs a range of std::function objects into raw memory. Returns the end of the copies.
#include "std_function_ops.h"

extern "C" stdfn::Function* sub_1401322c0(const stdfn::Function* first, const stdfn::Function* last, stdfn::Function* target) {
    for (const stdfn::Function* source = first; source != last; ++source)
        (target++)->CopyConstruct(source);
    return target;
}
