// name: FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString; adds characters, to the heap when the buffer is too small)
// Adds `length` wide characters to a string with a buffer of 128 of them. If they do not fit, the text moves to the heap, with a warning.
#include "bnet_b_wide_string_append.h"

using String = bnet::WideString<128>;

extern "C" void FixedString_WarnUnless_64710(const void* self, bool condition, const char* message);  // 141464710: warns unless the condition is met
extern "C" int crt_memcpy_s_6e6c0(void* to, size_t room, const void* from, size_t size);  // 14146e6c0: memcpy_s

extern "C" void sub_141464260(String* self, const wchar_t* text, size_t length) {
    bnet::AppendTextTellingOfGrowth(self, text, length, {FixedString_WarnUnless_64710, crt_memcpy_s_6e6c0});
}
