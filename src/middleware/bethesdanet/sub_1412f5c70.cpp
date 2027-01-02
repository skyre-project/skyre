// name: FixedString::Assign_OrWarn_1412f5c70  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_39_Append(void* self, const char* text, size_t length);  // 141270740: Append

extern "C" void sub_1412f5c70(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_39_Append(self, text, bnet_StringLength(text));
}
