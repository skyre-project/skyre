// name: BSScript::GetEmptyParamInfo  // src: GUESS (confidence: medium) (static pair of empty name and null type, returned when a parameter index is out of range)
// sub_1414aa440: thread-safe magic-static accessor for the 0x1433d38e8 object (init once, register dtor).
#include <intrin.h>
#include "empty_parameter.h"
#include "global_names.h"  // global names

// Opaque_1414aa440_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414aa440_source;

extern "C" void** sub_1414aa440(void) throw(...) {
    return (void**)GetEmptyParameter();
}
