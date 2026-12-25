// name: FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString; adds wide characters, on the heap if they do not fit)
// Adds characters to a fixed string of 3000 wide characters. If they do not fit into its buffer, the text moves to the heap.
#include "bnet_b_wide_string_append.h"

extern "C" void FixedString_WarnUnless_de030(const void* self, bool condition, const char* message);  // 1413de030: logs the message unless the condition holds
extern "C" int crt_memcpy_s_deac0(void* to, size_t room, const void* from, size_t size);  // 1413deac0: memcpy_s

extern "C" void sub_1413dde60(bnet::WideString<3000>* self, const wchar_t* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_de030, crt_memcpy_s_deac0});
}
