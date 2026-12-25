// name: CopyTestText  // src: GUESS (confidence: medium) (hands out a fixed text, narrow or wide, as a data source would; its vtable neighbours are clipboard-like)
// Copies "This is only a test" into the buffer in the wanted kind of characters. Returns the bytes without the terminator, or 0.
#include <string.h>
#include <wchar.h>
#include "bs_string_raw.h"

extern "C" void crt_memcpy_s_0c240(void* target, unsigned long long targetSize, const void* source, unsigned long long size);  // 14010c240: memcpy_s

struct BSStringWRaw {  // BSStringT<wchar_t>
    wchar_t* data;                      // 00
    unsigned short length;              // 08
    unsigned short capacity;            // 0A
    unsigned int _pad_0C;
};
extern "C" bool WStr_Assign(void* string, const void* text, unsigned int capacity);  // 140ebfba0: BSStringT<wchar_t>::Set

namespace {
constexpr unsigned short kNotKept = 0xFFFF;  // the length is too large for the field
const char kText[] = "\tThis is only a\ntest";
const wchar_t kWideText[] = L"\tThis is only a\ntest";

enum TextKind { kNarrow = 1,
                kWide = 2 };

struct TextSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int GetState();  // 18  0: there is something to copy
};

__forceinline unsigned Length(const BSStringRaw& string) { return string.length == kNotKept ? (unsigned)strlen(string.data) : string.length; }
__forceinline unsigned Length(const BSStringWRaw& string) { return string.length == kNotKept ? (unsigned)wcslen(string.data) : string.length; }

__forceinline void Construct(BSStringRaw* string) {
    string->data = (char*)game::Allocate(sizeof(kText));
    string->capacity = string->data ? sizeof(kText) : 0;
    string->length = 0;
    if (string->data) {
        crt_memcpy_s_0c240(string->data, string->capacity, kText, sizeof(kText) - 1);
        string->data[sizeof(kText) - 1] = '\0';
        string->length = sizeof(kText) - 1;
    }
}
}

extern "C" unsigned sub_141571b40(TextSource* self, void* buffer, unsigned size, const unsigned* kind) {
    BSStringRaw text;
    Construct(&text);
    BSStringWRaw wideText = {};
    WStr_Assign(&wideText, kWideText, 0);
    unsigned copied = 0;
    if (kind && self->GetState() == 0) {
        if (*kind == kNarrow) {
            const unsigned length = Length(text);
            if (length + 1 <= size) {
                strcpy_s((char*)buffer, length + 1, text.data ? text.data : "");
                copied = Length(text);
            }
        } else if (*kind == kWide) {
            const unsigned length = Length(wideText);
            if ((length + 1) * sizeof(wchar_t) <= size) {
                wcscpy_s((wchar_t*)buffer, length + 1, wideText.data ? wideText.data : L"");
                copied = Length(wideText) * sizeof(wchar_t);
            }
        }
    }
    if (wideText.data)
        game::Free(wideText.data);
    if (text.data)
        game::Free(text.data);
    return copied;
}
