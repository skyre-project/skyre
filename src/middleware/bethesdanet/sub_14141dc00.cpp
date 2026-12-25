// name: FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString; adds characters, to the heap when the buffer is too small)
// Adds `length` wide characters to a string with a buffer of 1024 of them. If they do not fit, the text moves to the heap, with a warning.
#include "bnet_b_wide_string_append.h"

using String = bnet::WideString<1024>;

extern "C" void FixedString_WarnUnless_1e090(const void* self, bool condition, const char* message);  // 14141e090: warns unless the condition is met
extern "C" int crt_memcpy_s_21070(void* to, size_t room, const void* from, size_t size);  // 141421070: memcpy_s

extern "C" void sub_14141dc00(String* self, const wchar_t* text, size_t length) {
    bnet::AppendTextTellingOfGrowth(self, text, length, {FixedString_WarnUnless_1e090, crt_memcpy_s_21070});
}
