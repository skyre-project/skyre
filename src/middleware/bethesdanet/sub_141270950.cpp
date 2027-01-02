// name: FixedString::Assign_OrWarn_141270950  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append: non-null string forwards to sub_141270a00; null string logs a warning and tail-calls sub_1412586e0.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_70a00(void* self, const char* text, size_t length);  // 141270a00: Append

extern "C" void sub_141270950(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_70a00(self, text, bnet_StringLength(text));
}
