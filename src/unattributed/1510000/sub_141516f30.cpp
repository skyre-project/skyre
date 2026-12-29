// name: ForwardValueByPointer  // src: GUESS (confidence: low) (copies value to a local, passes its address and target to sub_141517dc0, returns result)
#include "skd_ints.h"
// sub_141516f30: copies a2 to a local and forwards (a1, &local) to sub_141517dc0, returning its result.

// Opaque_141516f30_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141516f30_target;
extern "C" long long sub_141517dc0(void* object, void* vector);

extern "C" long long sub_141516f30(Opaque_141516f30_target* target /* src: GUESS (low) */, s64 value /* src: GUESS (low) */) {
    // Copy into a local so its address can be passed to the callee.
    s64 localValue = value;  // src: GUESS (medium)
    return sub_141517dc0(target, &localValue);
}
