// name: StyleSheetLoader::Finish_140e55f10  // src: GUESS (confidence: medium) (parses the text that 140e56050 has read and calls onLoad)
// The text of a style sheet has been loaded: works out how it is encoded, parses it, and tells the script whether that worked.
#include "gfx_text.h"

namespace {
enum Encoding { kUtf8 = 0,
                kUtf16 = 1 };
struct StyleSheetLoader {
    char unk00[0x10];                   // 00
    int encoding;                       // 10
    int unk14;                          // 14
    char* text;                         // 18  null if the file could not be read
    int size;                           // 20  in bytes
};
static_assert(offsetof(StyleSheetLoader, text) == 0x18 && offsetof(StyleSheetLoader, size) == 0x20, "layout");
struct StyleSheetObject {  // GASStyleSheetObject
    char unk00[0x68];                   // 00
    char styleManager[8];               // 68  GFxTextStyleManager
};

constexpr wchar_t kByteOrderMark = 0xFEFF;
constexpr wchar_t kSwappedByteOrderMark = 0xFFFE;
}  // namespace

extern "C" bool GFxTextStyleManager_ParseCSS(void* styleManager, const char* text, size_t length);  // 140e36d80: ParseCSS
extern "C" bool GFxTextStyleManager_ParseCSSImpl_Thunk(void* styleManager, const wchar_t* text, size_t length);  // 140e36e00: the same for UTF-16
extern "C" void GASStyleSheetObject_NotifyOnLoad(StyleSheetObject* sheet, void* environment, bool isLoaded);  // 140e56100: calls onLoad

static __forceinline bool ParseText(StyleSheetLoader* self, StyleSheetObject* sheet) {
    const char* text = self->text;
    int length = self->size;
    const wchar_t mark = *(const wchar_t*)text;
    if (mark == kByteOrderMark || mark == kSwappedByteOrderMark) {
        self->encoding = kUtf16;
        auto* wideText = (wchar_t*)text + 1;
        length = length / 2 - 1;
        if (mark == kSwappedByteOrderMark) {
            for (int i = 0; i < length; ++i)
                wideText[i] = wideText[i] << 8 | wideText[i] >> 8;
        }
        text = (const char*)wideText;
    } else if (length > 2 && text[0] == '\xEF' && text[1] == '\xBB' && text[2] == '\xBF') {
        text += 3;
        length -= 3;
    }
    if (self->encoding == kUtf16)
        return GFxTextStyleManager_ParseCSSImpl_Thunk(sheet->styleManager, (const wchar_t*)text, length);
    return GFxTextStyleManager_ParseCSS(sheet->styleManager, text, length);
}

extern "C" void sub_140e55f10(StyleSheetLoader* self, void* environment, StyleSheetObject* sheet) {
    bool isLoaded = false;
    if (self->text) {
        isLoaded = ParseText(self, sheet);
        gfx::Free(self->text);
        self->text = nullptr;
    }
    GASStyleSheetObject_NotifyOnLoad(sheet, environment, isLoaded);
}
