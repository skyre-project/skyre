// name: memcpy_s  // src: GUESS (confidence: high) (bounded copy returning errno EINVAL/ERANGE 0x16/0x22, zero-fills dst on failure, matches MSVC memcpy)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1415be120(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
