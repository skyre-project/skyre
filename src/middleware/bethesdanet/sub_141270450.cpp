// name: FixedString::Assign_OrWarn_141270450  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// FixedString append dispatcher: forwards non-null strings, otherwise emits nullptr-append warnings.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70500(void* self, const char* text, size_t length);  // 141270500: Append

extern "C" void sub_141270450(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_70500(self, text, bnet_StringLength(text));
}
