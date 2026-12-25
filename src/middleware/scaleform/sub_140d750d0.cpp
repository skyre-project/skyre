// name: GWaitable::Wait_One  // src: GUESS (confidence: low) (waits for one waitable with a time limit through sub_140d75510; whether it was signalled)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d750d0: stores a1 to a stack local, calls sub_140d75510(&local, 1, a2), returns result == 0.
#include "skd_ints.h"
extern "C" int GAcquireInterface_AcquireOneOfMultipleObjects(void*, int, unsigned int);  // 140d75510

extern "C" bool sub_140d750d0(s64 waitTarget /* src: GUESS (medium) */, unsigned int delay /* src: GUESS (medium) */) {
    s64 waitable = waitTarget;
    return GAcquireInterface_AcquireOneOfMultipleObjects(&waitable, 1, delay) == 0;
}
