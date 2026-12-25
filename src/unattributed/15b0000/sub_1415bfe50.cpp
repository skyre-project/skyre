// name: memcpy_s  // src: GUESS (confidence: high) (MSVC CRT memcpy_s pattern: zero-length no-op, EINVAL/ERANGE via _errno, zeroes dst on failure)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1415bfe50(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
