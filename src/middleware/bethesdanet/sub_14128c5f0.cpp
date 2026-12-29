// name: bnet::WriteLogLine  // src: GUESS (confidence: medium) (makes a line "Channel Log (Level): message" and gives it to the installed log callback; wide characters)
// Formats a message of wide characters and hands the line to the program's log callback, as narrow characters. Longer lines are cut.
#include <stddef.h>
#include "global_names.h"

// bnet's FixedString of wide characters that never goes to the heap
template <size_t kRoom>
struct ShortText {
    char unk00[8];                      // 00
    size_t length;                      // 08
    wchar_t text[kRoom];                // 10
};
using Name = ShortText<40>;
using Prefix = ShortText<100>;
static_assert(sizeof(Name) == 0x60 && sizeof(Prefix) == 0xD8, "ShortText layout");
struct LogCallback {
    struct Vtbl {
        void* Destroy;                  // 00
        void (*Write)(LogCallback* self, const int* level, const int* channel, const char* const* line);  // 08
    };
    const Vtbl* vtbl;
};
constexpr size_t kLineRoom = 0x800;
extern "C" LogCallback* DAT_143351380;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" const char* GetLogLevelName(int level);  // 14128d700: the level's name
extern "C" void bnet_FixedString_Assign(Name* self, const char* text, size_t size);  // 14128d480: assigns narrow characters
extern "C" void FixedStringW_100_Format(Prefix* self, const wchar_t* format, ...);  // 14128d9f0: Format
extern "C" void SafeWideStringCopy(const wchar_t* from, wchar_t* to, size_t room);  // 14128ef60: wcsncpy
extern "C" int vswprintf_Thunk(wchar_t* to, size_t room, const wchar_t* format, char* arguments);  // 14128f180: the length of the text, or -1
extern "C" size_t bnet_WideToUtf8(char* to, size_t room, const wchar_t* from, size_t count);  // 14128f120: makes narrow characters

template <size_t kRoom>
static __forceinline void Clear(ShortText<kRoom>* self) {
    self->length = 0;
    self->text[0] = 0;
}

static __forceinline void Construct(Name* self, const char* text) {
    Clear(self);
    bnet_FixedString_Assign(self, text, bnet_StringLength(text) + 1);
}

extern "C" void sub_14128c5f0(int level, int channel, const char* channelName, const wchar_t* format, char* arguments) {
    if (!g_bnet_Logger_pCallback)
        return;
    Name wideChannelName;
    Construct(&wideChannelName, channelName);
    Name levelName;
    Construct(&levelName, GetLogLevelName(level));
    Prefix prefix;
    Clear(&prefix);
    FixedStringW_100_Format(&prefix, L"%s Log (%s): ", wideChannelName.text, levelName.text);

    size_t prefixLength = prefix.length;
    wchar_t line[kLineRoom];
    SafeWideStringCopy(prefix.text, line, kLineRoom);
    size_t length = prefixLength + vswprintf_Thunk(line + prefixLength, kLineRoom - prefixLength, format, arguments);
    if (length > kLineRoom - 2)
        length = kLineRoom - 2;
    line[length] = L'\n';
    line[length + 1] = 0;

    char narrowLine[kLineRoom];
    bnet_WideToUtf8(narrowLine, kLineRoom, line, kLineRoom);
    const char* text = narrowLine;
    g_bnet_Logger_pCallback->vtbl->Write(g_bnet_Logger_pCallback, &level, &channel, &text);
}
