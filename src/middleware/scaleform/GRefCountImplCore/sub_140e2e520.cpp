// name: GFxWStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.931, 1 matched callees agree; declared GFxWStringBuffer & GFxWStringBuffer::operator=(GFxWStringBuffer const &))
// Takes over another text. Without a length that text ends at the first zero.
#include <stddef.h>

namespace {
struct WideText {  // GFxWStringBuffer, and the text with a length that it can take over
    const wchar_t* text;                // 00
    size_t length;                      // 08
};
constexpr size_t kUnknownLength = (size_t)-1;
}  // namespace

extern "C" size_t crt_wcslen(const wchar_t* text);  // 140cfc570: wcslen
extern "C" bool GFxWStringBuffer_Resize(WideText* buffer, size_t length);  // 140e2e6d0: GFxWStringBuffer::Resize
extern "C" void* crt_memcpy(void* out, const void* in, size_t size);  // 1415a97ec: memcpy

extern "C" WideText* sub_140e2e520(WideText* self, const WideText* other) {
    const wchar_t* text = other->text;
    size_t length = other->length;
    if (length == kUnknownLength)
        length = crt_wcslen(text);
    if (GFxWStringBuffer_Resize(self, length) && length != 0)
        crt_memcpy((void*)self->text, text, (length + 1) * sizeof(wchar_t));
    return self;
}
