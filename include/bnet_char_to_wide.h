// bnet_char_to_wide.h -- the client library's FixedString of wide characters takes over a text of single-byte characters. Retail has one
// copy for every size. src: GUESS (confidence: high) (what the code does; the message names StringUtil::CharToWChar)
#pragma once
#include <string.h>

#include "bnet_b_fixed_string.h"
#include "bnet_b_wide_string_append.h"

extern "C" size_t bnet_Utf8ToWide(wchar_t* to, size_t room, const char* text, size_t length);  // 14128eb40: CharToWChar: the length of the result, or ~0

namespace bnet {

template <size_t kRoom> struct CharToWideFunctions {
    void (*append)(FixedString<kRoom>* self, const char* text, size_t length);
    const char* (*get)(const FixedString<kRoom>* self);
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s
};
constexpr size_t kConversionFailed = ~(size_t)0;

template <size_t kRoom> __forceinline void LogFailedConversion(const FixedString<kRoom>* text, const char* (*get)(const FixedString<kRoom>* self)) {
    constexpr int kError = 4;
    const char* const format = "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s";
    if (bnet_Logger_IsMuted(DAT_1420d5024, kError))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5024) <= kError)
        bnet_Logger_Log_bnet_BdkMemoryLogT(kError, format, get(text));
    if (bnet_Logger_GoesToReport(kError, DAT_1420d5024))
        bnet_ReportLog_bdk_memory(kError, format, text->Get());
}

// Makes room for `length` characters and the 0 behind them. New places in the own buffer are 0.
template <size_t kRoom>
__forceinline void ResizeText(WideString<kRoom>* self, size_t length, int (*copy)(void* to, size_t room, const void* from, size_t size)) {
    if (HeapRoom(self) != 0) {
        std_vector_wchar_t_resize(self, length + 1);
    } else if (length > kRoom - 1) {
        std_vector_wchar_t_resize(self, length + 1);
        copy(self->first, HeapRoom(self) * sizeof(wchar_t), self->text, (self->length + 1) * sizeof(wchar_t));
    } else if (length > self->length) {
        memset(self->text + self->length, 0, (length - self->length + 1) * sizeof(wchar_t));
    } else {
        self->text[length] = 0;
    }
    self->length = length;
}

// Replaces the string's text. `length` counts the 0 at the end of `text` too.
template <size_t kRoom>
__forceinline void AssignNarrow(WideString<kRoom>* self, const char* text, size_t length, const CharToWideFunctions<kRoom>& functions) {
    self->Clear();
    if (length == 0)
        return;
    LocalFixedString<kRoom> narrow;
    functions.append(&narrow, text, length);
    const size_t wideLength = bnet_Utf8ToWide(nullptr, 0, narrow.Get(), length);
    if (wideLength == kConversionFailed) {
        LogFailedConversion(&narrow, functions.get);
        return;
    }
    ResizeText(self, wideLength, functions.copy);
    wchar_t* target = HeapRoom(self) != 0 ? self->first : self->text;
    if (bnet_Utf8ToWide(target, wideLength + 1, narrow.Get(), length) == kConversionFailed)
        LogFailedConversion(&narrow, functions.get);
}

}  // namespace bnet
