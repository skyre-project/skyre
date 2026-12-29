// name: LogWideText  // src: GUESS (confidence: medium) (formats a text behind its prefix and hands it to the sink as narrow text)
// Formats a message of wide characters, with a prefix in front and a line break at the end, and gives it to the log's sink.
#include <stdarg.h>
#include <stddef.h>
#include "global_names.h"

struct LogSink {
    struct Vtbl {
        void* unk00;                    // 00
        void (*Write)(LogSink* self, const int* unk1, const int* unk2, const char* const* text);  // 08
    };
    const Vtbl* vtbl;
};
constexpr size_t kRoom = 2048;
extern "C" LogSink* DAT_143351380;
extern "C" void SafeWideStringCopy(const wchar_t* text, wchar_t* to, size_t room);  // 14128ef60: wcsncpy_s
extern "C" int vswprintf_Thunk(wchar_t* to, size_t room, const wchar_t* format, va_list arguments);  // 14128f180: vswprintf
extern "C" size_t bnet_WideToUtf8(char* to, size_t room, const wchar_t* text, size_t length);  // 14128f120: wcsrtombs_s

extern "C" void sub_14128e540(int unk1, int unk2, const wchar_t* prefix, size_t prefixLength, const wchar_t* format, va_list arguments) {
    wchar_t wideText[kRoom];
    SafeWideStringCopy(prefix, wideText, kRoom);
    size_t length = prefixLength + vswprintf_Thunk(wideText + prefixLength, kRoom - prefixLength, format, arguments);
    if (length > kRoom - 2)
        length = kRoom - 2;
    wideText[length] = L'\n';
    wideText[length + 1] = 0;
    char text[kRoom];
    bnet_WideToUtf8(text, kRoom, wideText, kRoom);
    const char* start = text;
    g_bnet_Logger_pCallback->vtbl->Write(g_bnet_Logger_pCallback, &unk1, &unk2, &start);
}
