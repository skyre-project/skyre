// name: FixedString::Assign_OrWarn_1413d4f30  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append: non-null tail-appends; null emits the "Appending FixedString with nullptr" warning(s).
#include "bnet_fixed_string.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_fb060(void* self, const char* text, size_t length);  // 1412fb060: Append

extern "C" void sub_1413d4f30(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_fb060(self, text, bnet_StringLength(text));
}
