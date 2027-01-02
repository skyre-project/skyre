// name: SafeMemcpy  // src: GUESS (confidence: medium) (memcpy_s-style bounded copy; zero-fills dst on failure, sets errno, calls invalid-parameter handler)
// memcpy_s-style bounded copy (dst, dstSize, src, srcSize) -> errno_t
#include "crt_bounded_copy.h"
#include <windows.h>
#include <stddef.h>

extern "C" int sub_14102ab20(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
