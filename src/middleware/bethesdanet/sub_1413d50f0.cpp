// name: FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString; adds characters, to the heap when the buffer is too small)
// Adds `length` wide characters to a string with a buffer of 2000 of them. If they do not fit, the text moves to the heap, with a warning.
#include "bnet_b_wide_string_append.h"

using String = bnet::WideString<2000>;

extern "C" void FixedString_WarnUnless_d5890(const void* self, bool condition, const char* message);  // 1413d5890: warns unless the condition is met
extern "C" int crt_memcpy_s_d7490(void* to, size_t room, const void* from, size_t size);  // 1413d7490: memcpy_s

extern "C" void sub_1413d50f0(String* self, const wchar_t* text, size_t length) {
    bnet::AppendTextTellingOfGrowth(self, text, length, {FixedString_WarnUnless_d5890, crt_memcpy_s_d7490});
}
