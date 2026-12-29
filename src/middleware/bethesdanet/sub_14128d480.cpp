// name: bnet::FixedString::Assign  // src: GUESS (confidence: high) ("FixedString Error: StringUtil::CharToWChar() failed")
// Sets a text of wide characters (at most 39) from one of narrow characters. `size` counts the terminating zero.
#include <string.h>
#include "bnet_fixed_format.h"
#include "bnet_inline_string.h"
#include "bnet_wide_string.h"
#include "global_names.h"  // global names

constexpr size_t kMaxLength = 39;
constexpr size_t kFailed = ~(size_t)0;
constexpr int kError = 4;
using Text = bnet::InlineString<40>;
using WideText = bnet::InlineWideString<40>;

extern "C" int crt_memcpy_s_8e660(void* to, size_t room, const void* from, size_t size);  // 14128e660: memcpy_s
extern "C" size_t bnet_Utf8ToWide(wchar_t* to, size_t room, const char* from, size_t count);  // 14128eb40: mbsrtowcs_s: the new length, or ~0

// Cuts the source to the same size. Without one there is only a warning.
static __forceinline void SetText(Text* self, const char* text, size_t length) {
    self->Clear();
    if (!text) {
        bnet::WarnFixedStringOutOfLine("Appending FixedString with nullptr");
        return;
    }
    size_t kept = length < kMaxLength ? length : kMaxLength;
    crt_memcpy_s_8e660(self->text, kept, text, kept);
    self->length += kept;
    self->text[self->length] = 0;
}

static __forceinline void Resize(WideText* self, size_t length) {
    size_t newLength = length <= kMaxLength ? length : kMaxLength;
    if (newLength > self->length)
        memset(self->text + self->length, 0, (newLength - self->length + 1) * sizeof(wchar_t));
    else
        self->text[newLength] = 0;
    self->length = newLength;
}

static __forceinline void LogFailure(const char* text) {
    const char* format = "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s";
    if (sub_141258690(kError))
        return;
    if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= kError)
        bnet_Logger_Log_bnet_BdkMemoryLogT(kError, format, text);
    if (sub_1412584b0(kError))
        bnet_ReportLog_bdk_memory(kError, format, text);
}

extern "C" void sub_14128d480(WideText* self, const char* text, size_t size) {
    self->Clear();
    if (size == 0)
        return;
    Text narrow;
    SetText(&narrow, text, size);
    size_t length = bnet_Utf8ToWide(nullptr, 0, narrow.text, size);
    if (length != kFailed) {
        Resize(self, length);
        if (bnet_Utf8ToWide(self->text, length + 1, narrow.text, size) != kFailed)
            return;
    }
    LogFailure(narrow.text);
}
