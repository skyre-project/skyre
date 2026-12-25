// name: memcpy_s  // src: GUESS (confidence: high) (argument checks, EINVAL/ERANGE and clearing of the target as in the runtime)
// One of the library's copies of memcpy_s.
#include "crt_bounded_copy.h"

extern "C" int sub_1413caa50(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
