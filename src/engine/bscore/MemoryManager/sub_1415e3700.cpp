// name: memcpy_s  // src: GUESS (confidence: medium) (Matches MSVC CRT memcpy_s: errno 0x16/0x22 on bad args, zero-fills dst on overflow, no class owner)
// One of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1415e3700(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
