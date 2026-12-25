// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its terminator)
// Adds a text to a fixed string.
#include "bnet_fixed_string.h"

extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" void FixedStringW_Append(void* self, const wchar_t* text, size_t length);  // 1412ddef0: Append

extern "C" void sub_14134a850(void* self, const wchar_t* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedStringW_Append(self, text, wcslen16(text));
}
