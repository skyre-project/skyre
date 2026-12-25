// name: memcpy_s  // src: GUESS (confidence: high) (Bounded copy with destSize/count checks, zero-fills on overflow, errno 0x16/0x22 returns, matches CR)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_141033d30(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
