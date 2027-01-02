// name: FixedString::Assign_OrWarn_141270690  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// sub_141270690: append-FixedString handler; nonnull -> sub_141259dd0, null -> warning paths
#include "bnet_fixed_string.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_59dd0(void* self, const char* text, size_t length);  // 141259dd0: Append

extern "C" void sub_141270690(void* self, const char* text) {
    if (!text) {
        bnet::WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    FixedString_Append_59dd0(self, text, bnet_StringLength(text));
}
