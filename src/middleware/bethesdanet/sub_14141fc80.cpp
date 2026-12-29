// name: bnet::FixedString<1024,wchar_t>::Assign  // src: GUESS (confidence: medium) (callers pass strlen+1; the log text names StringUtil::CharToWChar inside FixedString)
// sub_14141fc80: sets a wide fixed string from `count` bytes of narrow text. It copies the text into a local narrow
// FixedString, measures and converts it with mbsrtowcs_s into the inline buffer or the heap buffer, and logs on failure.
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// Struct_14141fc80_narrow: the local narrow FixedString<1024>; src: SHAPE (the same layout as the wide one, char buffer)
struct Struct_14141fc80_narrow {
    char* begin;                        // 00  heap buffer  // src: GUESS (confidence: high) (used as the text when a capacity is set)
    char* end;                          // 08  // src: GUESS (confidence: medium)
    char* capacityEnd;                  // 10  equal to begin = inline  // src: GUESS (confidence: high)
    size_t length;                      // 18  // src: GUESS (confidence: medium)
    char inlineText[1024];              // 20  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14141fc80_narrow) == 0x420, "Struct_14141fc80_narrow layout");
static_assert(offsetof(Struct_14141fc80_narrow, capacityEnd) == 0x10, "capacityEnd");
static_assert(offsetof(Struct_14141fc80_narrow, inlineText) == 0x20, "inlineText");

// Struct_14141fc80_wide: the wide FixedString<1024,wchar_t> being assigned; src: SHAPE
struct Struct_14141fc80_wide {
    wchar_t* begin;                     // 00  heap buffer  // src: GUESS (confidence: high)
    wchar_t* end;                       // 08  // src: GUESS (confidence: medium) (reset to begin)
    wchar_t* capacityEnd;               // 10  // src: GUESS (confidence: high)
    size_t length;                      // 18  // src: GUESS (confidence: high)
    wchar_t inlineText[1024];           // 20  // src: GUESS (confidence: high) (used while length <= 0x3FF and no heap buffer)
};
static_assert(sizeof(Struct_14141fc80_wide) == 0x820, "Struct_14141fc80_wide layout");
static_assert(offsetof(Struct_14141fc80_wide, length) == 0x18, "length");
static_assert(offsetof(Struct_14141fc80_wide, inlineText) == 0x20, "inlineText");
}

extern "C" void FixedString_Append_70e50(Struct_14141fc80_narrow* self, const char* text, size_t length);  // 141270e50
extern "C" size_t bnet_Utf8ToWide(wchar_t* to, size_t room, const char* from, size_t count);  // 14128eb40: mbsrtowcs_s: the new length, or ~0
extern "C" bool bnet_Logger_IsMuted(unsigned int category, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned int category);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int category);  // 14128c1a0
extern "C" const char* sub_141420bc0(Struct_14141fc80_narrow* self);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(int level, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(int level, const char* fmt, ...);  // 1412586e0
extern "C" void std_vector_wchar_t_resize(Struct_14141fc80_wide* self, unsigned long long size, Struct_14141fc80_wide* owner);  // 1412dbe30
extern "C" int crt_memcpy_s_21070(void* to, size_t room, const void* from, size_t size);  // 141421070: memcpy_s

extern "C" unsigned int DAT_1420d5024;  // log category
extern "C" const char DAT_141ad2778[];  // "FixedString Error: StringUtil::CharToWChar() failed: Dump: %s"
extern "C" void* DAT_143356368;  // allocator present
extern "C" void (*DAT_143356370)(void* block);  // free

namespace {

__forceinline const char* NarrowText(Struct_14141fc80_narrow* text) {
    return text->capacityEnd != text->begin ? text->begin : text->inlineText;
}

__forceinline ptrdiff_t WideCapacity(Struct_14141fc80_wide* self) {
    return self->capacityEnd - self->begin;
}

__forceinline void ReportFailure(Struct_14141fc80_narrow* text) {
    if (bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 4))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_BSPlatform_BNet_FillContentInfo_index) <= 4)
        bnet_Logger_Log_bnet_BdkMemoryLogT(4, str_FixedStringErrorStringUtilCharToWChar, sub_141420bc0(text));
    if (bnet_Logger_GoesToReport(4, g_BSPlatform_BNet_FillContentInfo_index))
        bnet_ReportLog_bdk_memory(4, str_FixedStringErrorStringUtilCharToWChar, NarrowText(text));
}

__forceinline void ReleaseNarrow(Struct_14141fc80_narrow* text) {
    if (text->begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(text->begin);
}

}  // namespace

extern "C" void sub_14141fc80(Struct_14141fc80_wide* self /* src: GUESS (high) */, const char* source /* src: GUESS (high) */,
                              size_t count /* src: GUESS (high) (byte count including the terminator) */) {
    self->length = 0;
    self->inlineText[0] = 0;
    self->end = self->begin;
    if (!count)
        return;

    Struct_14141fc80_narrow text;
    text.begin = nullptr;
    text.capacityEnd = nullptr;
    text.length = 0;
    text.inlineText[0] = 0;
    text.end = nullptr;
    FixedString_Append_70e50(&text, source, count);

    const size_t length = bnet_Utf8ToWide(nullptr, 0, NarrowText(&text), count);
    if (length == (size_t)-1) {
        ReportFailure(&text);
        ReleaseNarrow(&text);
        return;
    }

    if (WideCapacity(self)) {
        std_vector_wchar_t_resize(self, length + 1, self);
    } else if (length > 0x3FF) {
        // Leaving the inline buffer: grow, then copy the inline contents into the heap buffer.
        std_vector_wchar_t_resize(self, length + 1, self);
        crt_memcpy_s_21070(self->begin, WideCapacity(self) * 2, self->inlineText, self->length * 2 + 2);
    } else if (length > self->length) {
        memset(&self->inlineText[self->length], 0, (length - self->length) * 2 + 2);
    } else {
        self->inlineText[length] = 0;
    }
    self->length = length;

    const char* narrow = NarrowText(&text);
    wchar_t* destination = WideCapacity(self) ? self->begin : self->inlineText;
    if (bnet_Utf8ToWide(destination, length + 1, narrow, count) == (size_t)-1)
        ReportFailure(&text);
    ReleaseNarrow(&text);
}
