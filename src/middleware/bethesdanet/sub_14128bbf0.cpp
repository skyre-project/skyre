// name: bnet::FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString)
// Adds a text to a fixed string of 2048 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

using String = bnet::FixedString<2048>;
extern "C" void FixedString_WarnUnless_8c080(String* self, bool condition, const char* message);  // 14128c080: warns unless the condition is met
extern "C" int crt_memcpy_s_8e660(void* to, size_t room, const void* from, size_t size);  // 14128e660: memcpy_s
extern "C" bool sub_141258690(int level);  // the memory channel is muted
extern "C" bool sub_1412584b0(int level);  // its messages are reported
extern "C" void* DAT_143351380;  // the log callback
extern "C" int DAT_1420d4ff0[];  // the lowest level of each channel

// WarnFixedString in the form that the memory channel's own functions have.
static __forceinline void WarnNullText() {
    const char* format = "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.";
    if (sub_141258690(3))
        return;
    if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
        bnet_Logger_Log_bnet_BdkMemoryLogT(3, format, "Appending FixedString with nullptr");
    if (sub_1412584b0(3))
        bnet_ReportLog_bdk_memory(3, format, "Appending FixedString with nullptr");
}

extern "C" void sub_14128bbf0(String* self, const char* text, size_t length) {
    if (text)
        bnet::AppendText(self, text, length, false, {FixedString_WarnUnless_8c080, crt_memcpy_s_8e660});
    else if (length != 0)
        WarnNullText();
}
