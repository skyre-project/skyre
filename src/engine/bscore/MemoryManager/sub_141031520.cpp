// name: memcpy_s  // src: GUESS (confidence: high) (MSVC CRT memcpy_s shape, errno EINVAL 0x16 / ERANGE 0x22)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_141031520(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
