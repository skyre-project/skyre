// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its end)
// Adds a text to a fixed string of 4000 bytes; without a text there is only a warning.
#include "bnet_fixed_string.h"

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_e5ca0(void* self, const char* text, size_t length);  // 1413e5ca0: Append

extern "C" void sub_1413e5bf0(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_e5ca0(self, text, bnet_StringLength(text));
}
