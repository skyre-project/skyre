// name: GFxTextFormat::SetFontList  // src: GUESS (confidence: medium) (stores the names of the fonts, forgets the font that was found for the old names, and notes whether there is a single name)
// Sets the names of the fonts to use, separated by commas. A font that was already looked up stays only if the names are the same.
#include <stddef.h>

namespace {

// The text of a GString lies behind a head of 12 bytes; the two lowest bits of the pointer say which heap it is from.
struct String {
    size_t dataAndHeapType;
    const char* Text() const { return (const char*)(dataAndHeapType & ~(size_t)3) + 12; }
};

struct FontHandle;

struct TextFormat {
    void* unk0;                         // 00
    String fontList;                    // 08
    char unk10[0x20];                   // 10
    FontHandle* fontHandle;             // 30
    char unk38[10];                     // 38
    unsigned short presence;            // 42
};

enum Presence : unsigned short {
    kHasFontList = 0x0004,
    kHasFontHandle = 0x0800,
    kIsSingleFontName = 0x1000,
};

constexpr size_t kUnknownLength = ~(size_t)0;

}  // namespace

extern "C" void GFxFontHandle_Release(void* handle);  // 140d4fb80: GRefCountBase::Release
extern "C" unsigned long long GString_GetLength(void* string);  // 140cfeb40: GString::GetLength, in characters
extern "C" int StrNICmp(const char* left, const char* right, long long length);  // 140cfe300: compares without regard to case
extern "C" void GString_Clear(void* string);  // 140cfe280: GString::Clear
extern "C" void GString_AppendString_fdd30(void* string, const char* text, long long length);  // 140cfdd30: GString::AppendString
extern "C" const char* crt_strchr_a97e0(const char* text, int character);  // 1415a97e0: strchr

extern "C" void sub_140e003e0(TextFormat* self, const char* names, size_t length) {
    if (length == kUnknownLength) {
        length = 0;
        while (names[length])
            ++length;
    }
    bool hasHandle = (self->presence & kHasFontHandle) != 0;
    if (hasHandle && (GString_GetLength(&self->fontList) != length || StrNICmp(self->fontList.Text(), names, length) != 0)) {
        if (self->fontHandle)
            GFxFontHandle_Release(self->fontHandle);
        self->fontHandle = nullptr;
        self->presence &= ~kHasFontHandle;
    }
    GString_Clear(&self->fontList);
    GString_AppendString_fdd30(&self->fontList, names, length);
    self->presence |= kHasFontList;
    if (crt_strchr_a97e0(self->fontList.Text(), ','))
        self->presence &= ~kIsSingleFontName;
    else
        self->presence |= kIsSingleFontName;
}
