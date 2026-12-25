// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its terminator)
// Adds a text to a fixed string.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_8baf0(void* self, const char* text, size_t length);  // 14128baf0: Append

extern "C" void sub_141328a50(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_8baf0(self, text, bnet_StringLength(text));
}
