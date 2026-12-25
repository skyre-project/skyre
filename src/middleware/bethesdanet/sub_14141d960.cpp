// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text up to its terminator)
// Adds a text to a fixed string. Returns the string.
#include "bnet_fixed_string.h"

extern "C" size_t wcslen16(const char* text);  // 14128ebf0: strlen
extern "C" void FixedString_Append_1de40(void* self, const char* text, size_t length);  // 14141de40: Append

extern "C" void* sub_14141d960(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return self;
    }
    FixedString_Append_1de40(self, text, wcslen16(text));
    return self;
}
