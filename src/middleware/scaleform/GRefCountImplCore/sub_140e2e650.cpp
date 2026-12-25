// name: GFxWStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.905, 1 matched callees agree; declared GFxWStringBuffer & GFxWStringBuffer::operator=(wchar_t const *))
// Copies a zero-terminated text into the buffer. If there is no memory for it, nothing is copied.
#include <string.h>

namespace {

struct WStringBuffer {
    wchar_t* text;  // 00
};

constexpr size_t kUnknownLength = ~(size_t)0;

}  // namespace

extern "C" size_t crt_wcslen(const wchar_t* text);  // 140cfc570: wcslen
extern "C" bool GFxWStringBuffer_Resize(WStringBuffer* buffer, size_t length);  // 140e2e6d0: GFxWStringBuffer::Resize

static __forceinline size_t Length(const wchar_t* text) {
    size_t length = 0;
    while (text[length])
        ++length;
    return length;
}

static __forceinline void SetString(WStringBuffer* buffer, const wchar_t* text, size_t length) {
    if (length == kUnknownLength)
        length = crt_wcslen(text);
    if (GFxWStringBuffer_Resize(buffer, length) && length)
        memcpy(buffer->text, text, (length + 1) * sizeof(wchar_t));
}

extern "C" WStringBuffer* sub_140e2e650(WStringBuffer* self, const wchar_t* text) {
    SetString(self, text, Length(text));
    return self;
}
