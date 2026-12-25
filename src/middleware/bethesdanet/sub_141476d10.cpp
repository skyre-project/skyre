// name: FixedString::resize  // src: GUESS (confidence: medium) (cuts the text off or fills it with zeros; more than 35 characters go to the heap)
// Changes the length of a fixed string of 36 bytes; new characters are zeros.
#include <string.h>
#include "bnet_b_fixed_string_move.h"

extern "C" int crt_memcpy_s_76f60(void* to, size_t room, const void* from, size_t size);  // 141476f60: memcpy_s

extern "C" void sub_141476d10(bnet::FixedString<36>* self, size_t length) {
    bnet::ResizeText(self, length, {FixedString_resize_68070, crt_memcpy_s_76f60});
}
