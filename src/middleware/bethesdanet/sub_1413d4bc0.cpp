// name: FixedString::Assign_OrWarn_1413d4bc0  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append: non-null path forwards to sub_141379590; null path emits FixedString warnings.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_79590(void* self, const char* text, size_t length);  // 141379590: Append

extern "C" void sub_1413d4bc0(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_79590(self, text, bnet_StringLength(text));
}
