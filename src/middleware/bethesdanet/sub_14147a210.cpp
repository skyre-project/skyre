// name: FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString; adds characters, to the heap when the buffer is too small)
// Adds `length` wide characters to a string with a buffer of 64 of them. If they do not fit, the text moves to the heap, with a warning.
#include "bnet_b_wide_string_append.h"

using String = bnet::WideString<64>;

extern "C" void FixedString_WarnUnless_7a440(const void* self, bool condition, const char* message);  // 14147a440: warns unless the condition is met
extern "C" int crt_memcpy_s_7c460(void* to, size_t room, const void* from, size_t size);  // 14147c460: memcpy_s

extern "C" void sub_14147a210(String* self, const wchar_t* text, size_t length) {
    bnet::AppendTextTellingOfGrowth(self, text, length, {FixedString_WarnUnless_7a440, crt_memcpy_s_7c460});
}
