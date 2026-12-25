// name: memmove_s  // src: GUESS (confidence: high) (retail's code is the C runtime's inline memmove_s)
// One of the copies of the C runtime's memmove_s: copies with a check of the target's size, areas may overlap.
#include "crt_bounded_copy.h"

extern "C" int sub_141602620(void* to, size_t room, const void* from, size_t size) {
    return crt::MoveBytes(to, room, from, size);
}
