// name: memcpy_s  // src: GUESS (confidence: high) (retail's code is the C runtime's inline memcpy_s)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1414375b0(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
