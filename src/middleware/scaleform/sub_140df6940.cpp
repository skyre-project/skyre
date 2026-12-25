// name: GFxTranslator::TranslateInfo::SetResult  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 2 matched callees agree; declared void GFxTranslator::TranslateInfo::SetResult(wchar_t const *,unsigned __int64))
// Takes over the translated text. Without a length the text ends at the first zero.
#include <stddef.h>

namespace {
struct TranslateInfo {
    const wchar_t* key;                 // 00
    wchar_t** result;                   // 08  GFxWStringBuffer, the text is its first member
    void* instanceName;                 // 10
    unsigned char flags;                // 18
};
static_assert(offsetof(TranslateInfo, flags) == 0x18, "GFxTranslator::TranslateInfo layout");

constexpr unsigned char kTranslated = 1;
constexpr size_t kUnknownLength = (size_t)-1;
}  // namespace

extern "C" size_t crt_wcslen(const wchar_t* text);  // 140cfc570: wcslen
extern "C" void GFxWStringBuffer_Resize(void* buffer, size_t size);  // 140e2e6d0: GFxWStringBuffer::Resize
extern "C" void G_wcsncpy(wchar_t* out, size_t size, const wchar_t* text, size_t length);  // 140cfc590: G_wcsncpy

extern "C" void sub_140df6940(TranslateInfo* self, const wchar_t* text, size_t length) {
    if (!text)
        return;
    if (length == kUnknownLength)
        length = crt_wcslen(text);
    GFxWStringBuffer_Resize(self->result, length + 1);
    G_wcsncpy(*self->result, length + 1, text, length);
    self->flags |= kTranslated;
}
