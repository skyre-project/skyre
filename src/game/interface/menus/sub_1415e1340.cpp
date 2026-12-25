// name: memcpy_s  // src: GUESS (confidence: high) (CRT memcpy_s signature and errno 0x16/0x22 checks; zeroes the destination on overflow, then calls _i)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1415e1340(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
