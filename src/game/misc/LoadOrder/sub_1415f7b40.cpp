// name: memcpy_s  // src: GUESS (confidence: high) (errno-setting copy with zero-fill, matches the CRT memcpy_s pattern)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1415f7b40(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
