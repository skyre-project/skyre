// name: GFxWStringBuffer::SetString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.661, 1 matched callees agree; declared void GFxWStringBuffer::SetString(char const *,unsigned __int64))
// Replaces the text by a UTF-8 string. A length of -1 means that the string ends at its zero.
#include <string.h>

struct GFxWStringBuffer {
    wchar_t* text;  // 00
};

extern "C" bool GFxWStringBuffer_Resize(GFxWStringBuffer* self, size_t length);  // 140e2e6d0: Resize
extern "C" void GUTF8Util_DecodeString(wchar_t* target, const char* utf8, size_t length);  // 140d04c20: converts to UTF-16

extern "C" void sub_140e2e7a0(GFxWStringBuffer* self, const char* utf8, size_t length) {
    const size_t kUntilZero = (size_t)-1;
    if (length == kUntilZero)
        length = strlen(utf8);
    if (GFxWStringBuffer_Resize(self, length) && length != 0)
        GUTF8Util_DecodeString(self->text, utf8, length);
}
