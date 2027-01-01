// name: memcpy_s_141447a60  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// sub_141447a60: one of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_141447a60(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
