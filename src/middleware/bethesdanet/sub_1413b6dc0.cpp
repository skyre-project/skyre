// sub_1413b6dc0: one of the copies of the C runtime's memcpy_s: copies with a check of the target's size.
#include "crt_bounded_copy.h"

extern "C" int sub_1413b6dc0(void* to, size_t room, const void* from, size_t size) {
    return crt::CopyBytes(to, room, from, size);
}
